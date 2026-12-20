// SPDX-License-Identifier: GPL-2.0
// Copyright (C) 2026 Daniel Betz <dnlbtz@gmail.com>
/*
 * apple_wifi_power: the Wi-Fi chip's power over S3, s2idle and
 * hibernation on the MacBookPro14,3, as macOS has it, and its config
 * space kept from being overwritten with all ones.
 *
 * True power-off. The firmware powers the chip's PCIe slot down and up
 * in the methods of the slot's root port (_PS3, _PS0, under
 * \_SB.PCI0.RP01). How depends on a variable that the Wi-Fi device's
 * method PDEN sets. macOS's Wi-Fi driver calls PDEN(1) when it starts:
 * then _PS3 disables the link, holds the chip in reset and cuts its
 * power, and _PS0 powers it, releases the reset and waits for the chip.
 * Linux never calls it: then _PS3 only holds the chip in reset, _PS0
 * releases it without waiting, and the chip can stay unreachable after
 * the resume. On a MacBookPro14,3, charger in: s2idle lost the chip 3
 * times in 3, with PDEN(1) 0 times in 6 cycles (4 s2idle, 2 S3). This
 * module calls PDEN(1) at load and before every S3, s2idle and
 * hibernation.
 *
 * The saved config space. Before S3 or s2idle the PCI core saves the
 * chip's config space, and writes it back after the resume. If the chip
 * did not answer when it was saved, every value is all ones: written
 * back, its memory windows are gone, and every later S3 or s2idle saves
 * and restores the same, so even a power cut cannot bring the chip back
 * until a restart. The module keeps the last config space saved from
 * the answering chip and puts it in place of one that is all ones. It
 * runs between the PCI core's save and restore: a device link makes the
 * module's own device a supplier of the chip, so it suspends after the
 * chip and resumes before it.
 */
#define pr_fmt(fmt) KBUILD_MODNAME ": " fmt

#include <linux/acpi.h>
#include <linux/device.h>
#include <linux/dmi.h>
#include <linux/module.h>
#include <linux/mutex.h>
#include <linux/pci.h>
#include <linux/platform_device.h>
#include <linux/suspend.h>

#define WIFI_VENDOR	PCI_VENDOR_ID_BROADCOM
#define WIFI_DEVICE	0x43ba		/* BCM43602 */
#define WIFI_IDS	(WIFI_DEVICE << 16 | WIFI_VENDOR)

static bool pden_on = true;
module_param_named(pden, pden_on, bool, 0644);
MODULE_PARM_DESC(pden, "Call PDEN(1) (default: on; off only to test the config space check)");

static DEFINE_MUTEX(lock);
static struct platform_device *self;
static struct pci_dev *wifi;			/* held, under lock */
static struct device_link *link;
static struct pci_saved_state *good;		/* the last good saved state */

static bool is_wifi(struct pci_dev *pdev)
{
	return pdev->vendor == WIFI_VENDOR && pdev->device == WIFI_DEVICE &&
	       pdev->subsystem_vendor == PCI_VENDOR_ID_APPLE;
}

/* The chip's config space answers: its IDs, not all ones. */
static bool answers(struct pci_dev *pdev)
{
	u32 ids;

	pci_read_config_dword(pdev, PCI_VENDOR_ID, &ids);
	return ids == WIFI_IDS;
}

static void pden(struct pci_dev *pdev)
{
	acpi_handle h = ACPI_HANDLE(&pdev->dev);
	acpi_status st;

	if (!pden_on)
		return;
	if (!h || !acpi_has_method(h, "PDEN")) {
		pr_warn("%s: no PDEN method\n", pci_name(pdev));
		return;
	}
	st = acpi_execute_simple_method(h, "PDEN", 1);
	if (ACPI_FAILURE(st))
		pr_err("%s: PDEN(1) failed: %s\n", pci_name(pdev),
		       acpi_format_exception(st));
}

/*
 * Keep a copy of the chip's config space while it answers. The PCI
 * core's saved copy is refreshed first, so the copy holds what the
 * chip has now, its driver's settings included; whether the core counts
 * its copy as saved stays as it was, so the core saves as it would
 * without this module.
 */
static void keep_good(struct pci_dev *pdev)
{
	bool saved = pdev->state_saved;
	struct pci_saved_state *s;

	if (!answers(pdev))
		return;
	pci_save_state(pdev);
	s = pci_store_saved_state(pdev);
	pdev->state_saved = saved;
	if (!s)
		return;
	kfree(good);
	good = s;
}

/* Called with interrupts off: no allocation, no ACPI. */
static void fix_saved(const char *when)
{
	struct pci_dev *pdev = READ_ONCE(wifi);

	if (!pdev || !good || pdev->saved_config_space[0] == WIFI_IDS)
		return;
	pr_warn("%s: saved config space reads %#010x at %s, the last good one put in its place\n",
		pci_name(pdev), pdev->saved_config_space[0], when);
	if (pci_load_saved_state(pdev, good))
		pr_err("%s: the last good config space does not fit\n",
		       pci_name(pdev));
}

static int self_suspend_noirq(struct device *dev)
{
	fix_saved("suspend");
	return 0;
}

static int self_resume_noirq(struct device *dev)
{
	fix_saved("resume");
	return 0;
}

static const struct dev_pm_ops self_pm = {
	.suspend_noirq	= self_suspend_noirq,
	.resume_noirq	= self_resume_noirq,
	.freeze_noirq	= self_suspend_noirq,
	.thaw_noirq	= self_resume_noirq,
	.poweroff_noirq	= self_suspend_noirq,
	.restore_noirq	= self_resume_noirq,
};

static struct platform_driver self_driver = {
	.driver = {
		.name	= KBUILD_MODNAME,
		.pm	= &self_pm,
	},
};

static void attach(struct pci_dev *pdev)
{
	mutex_lock(&lock);
	if (!wifi) {
		link = device_link_add(&pdev->dev, &self->dev, DL_FLAG_STATELESS);
		if (!link)
			pr_err("%s: no device link: the saved config space is not checked\n",
			       pci_name(pdev));
		wifi = pci_dev_get(pdev);
		pden(pdev);
		keep_good(pdev);
		pr_info("%s: true power-off %s, config space %s\n", pci_name(pdev),
			pden_on ? "on" : "off",
			good ? "kept" : "not kept: the chip does not answer");
	}
	mutex_unlock(&lock);
}

static void detach(struct pci_dev *pdev)
{
	mutex_lock(&lock);
	if (wifi == pdev) {
		if (link)
			device_link_del(link);
		link = NULL;
		WRITE_ONCE(wifi, NULL);
		pci_dev_put(pdev);
	}
	mutex_unlock(&lock);
}

static int pci_notify(struct notifier_block *nb, unsigned long action,
		      void *data)
{
	struct pci_dev *pdev = to_pci_dev(data);

	if (!is_wifi(pdev))
		return NOTIFY_DONE;
	if (action == BUS_NOTIFY_ADD_DEVICE)
		attach(pdev);
	else if (action == BUS_NOTIFY_DEL_DEVICE)
		detach(pdev);
	return NOTIFY_DONE;
}

static struct notifier_block pci_nb = {
	.notifier_call = pci_notify,
};

static int pm_notify(struct notifier_block *nb, unsigned long event,
		     void *unused)
{
	if (event != PM_SUSPEND_PREPARE && event != PM_HIBERNATION_PREPARE)
		return NOTIFY_DONE;
	mutex_lock(&lock);
	if (wifi) {
		pden(wifi);
		keep_good(wifi);
	}
	mutex_unlock(&lock);
	return NOTIFY_DONE;
}

static struct notifier_block pm_nb = {
	.notifier_call = pm_notify,
};

static const struct dmi_system_id machines[] = {
	{ .matches = {
		DMI_MATCH(DMI_SYS_VENDOR, "Apple Inc."),
		DMI_MATCH(DMI_PRODUCT_NAME, "MacBookPro14,3"),
	} },
	{ }
};
MODULE_DEVICE_TABLE(dmi, machines);

static int __init apple_wifi_power_init(void)
{
	struct pci_dev *pdev = NULL;
	int ret;

	if (!dmi_check_system(machines))
		return -ENODEV;

	ret = platform_driver_register(&self_driver);
	if (ret)
		return ret;
	self = platform_device_register_simple(KBUILD_MODNAME, -1, NULL, 0);
	if (IS_ERR(self)) {
		platform_driver_unregister(&self_driver);
		return PTR_ERR(self);
	}

	ret = bus_register_notifier(&pci_bus_type, &pci_nb);
	if (ret)
		goto err;
	while ((pdev = pci_get_device(WIFI_VENDOR, WIFI_DEVICE, pdev)))
		if (is_wifi(pdev))
			attach(pdev);
	ret = register_pm_notifier(&pm_nb);
	if (ret) {
		bus_unregister_notifier(&pci_bus_type, &pci_nb);
		goto err;
	}
	return 0;

err:
	if (wifi)
		detach(wifi);
	platform_device_unregister(self);
	platform_driver_unregister(&self_driver);
	return ret;
}

static void __exit apple_wifi_power_exit(void)
{
	unregister_pm_notifier(&pm_nb);
	bus_unregister_notifier(&pci_bus_type, &pci_nb);
	if (wifi)
		detach(wifi);
	platform_device_unregister(self);
	platform_driver_unregister(&self_driver);
	kfree(good);
}

module_init(apple_wifi_power_init);
module_exit(apple_wifi_power_exit);

MODULE_AUTHOR("Daniel Betz <dnlbtz@gmail.com>");
MODULE_DESCRIPTION("MacBookPro14,3: true power-off for the Wi-Fi chip, and its config space kept over S3 and s2idle");
MODULE_LICENSE("GPL");
