# How it works

What the package changes on the machine, its parts, and the MAC
address it gives the Wi-Fi interface.

## What changes on the machine

- `/usr/lib/firmware/updates/brcm/` gets two files written at install:
  the firmware `brcmfmac43602-pcie.bin` and the board file
  `brcmfmac43602-pcie.Apple Inc.-MacBookPro14,3.txt` (the model's own
  name on a 13,3 or 13,2). The kernel looks
  in `updates/` before linux-firmware's own files, so these two win
  while they are there. Updates of linux-firmware do not touch them.
- `/var/lib/mbp143-wifi/` keeps what was read from the chip: `srom.bin`,
  the raw 2048 bytes, and `sromVars.txt`, the variables the board file
  takes from it and the chip's own MAC address, as `name=value` lines;
  and `macaddr`, the Wi-Fi interface's MAC address the board file names,
  which stays when the package is removed.
- `/usr/lib/firmware/brcm/brcmfmac43602-pcie.Apple
  Inc.-MacBookPro14,3.txt` and the same file under the 13,3's and the
  13,2's names are the fallback board file, the MacBookPro13,3's, for
  when the chip could not be read. It is used with linux-firmware's own
  firmware; on a 13,3 or 13,2 it is not tested yet.
- `/etc/mbp143-wifi/setup.conf` holds the transmit power and the
  country.
- When the Wi-Fi interface connects on 2.4 GHz and the same network is
  on 5 GHz at 30 % or better, a NetworkManager dispatcher reconnects
  once, at most every two minutes
  (`/etc/NetworkManager/dispatcher.d/91-wifi-prefer-5ghz`).
- `apple_wifi_power.ko`, built by DKMS for every installed kernel, in
  the kernel's `updates/dkms/`. The kernel loads it at boot on a
  MacBookPro14,3 only. It calls the Wi-Fi device's firmware method
  `PDEN` with 1 at load and before every S3, s2idle and hibernation, as
  macOS's driver does: then the firmware's power-off for the chip's PCIe
  slot disables the link and cuts the chip's power, and its power-on
  waits for the chip. It also keeps the last PCI configuration saved
  from the answering chip and puts it in place of a saved one that is
  all ones (a chip that did not answer when the system went to sleep);
  the kernel log then says "saved config space reads 0xffffffff". The
  firmware method's effect lasts until the next start.
- The board file starts the firmware in the table of the country named
  in `setup.conf`, else the one the system is set to, else Germany (DE),
  at revision 0 in the 155 countries whose table the setup rewrites,
  elsewhere at the revision with the most 80 MHz channels on 5 GHz.
  When the system's country changes later, brcmfmac switches the
  firmware to the new country's table at revision 0, as it does
  without this package.
- Each time brcmfmac creates the Wi-Fi interface (at boot, after a
  reload), a udev rule
  (`/usr/lib/udev/rules.d/90-mbp143-wifi.rules`) runs
  `/usr/lib/mbp143-wifi/power-save`, which sets the interface's power
  save timeout to 200 ms: how long the chip's firmware stays awake
  after the last frame it sent or received. The kernel keeps it with
  the interface and gives it to brcmfmac each time the interface comes
  up. Without it brcmfmac sets 2000 ms; 200 ms is the firmware's own
  default. The timeout goes through wireless extensions, the kernel's
  only interface for it.
- Over a hibernation the chip keeps the part of itself that brcmfmac
  last pointed its register window at, while its firmware is gone.
  brcmfmac's restore reads the chip's interrupt mask through that
  window without pointing it at the chip's PCIe core first, reads all
  ones, takes the chip for running and hangs on its first access to
  the chip's memory. Until brcmfmac is fixed, before a hibernation,
  also the one in hybrid sleep and in suspend then hibernate, a
  systemd sleep hook
  (`/usr/lib/systemd/system-sleep/mbp143-wifi`) unloads brcmfmac, and
  after it loads brcmfmac again and waits until the Wi-Fi interface is
  there. NetworkManager and iwd connect the new interface by
  themselves. A brcmfmac that is loaded but not on the chip (a load
  that failed) is unloaded too and loaded fresh after the hibernation.
  S3 and s2idle are left alone, and nothing is done while another
  driver is on the chip. Its messages are in the journal
  (`journalctl -t systemd-sleep`). Tested on a MacBookPro14,3 under
  CachyOS (kernel 7.4): with brcmfmac loaded 3 of 3 hibernations did
  not come back; with the hook 3 of 3 did, Wi-Fi connected 5 to 6
  seconds after the restore.

## The parts

| file | what it is | what it does |
|---|---|---|
| `firmware/brcmfmac43602-pcie.bin` | linux-firmware's firmware for the BCM43602, version 7.35.177.61 (2015), 635449 bytes, unmodified | The base the setup patches. Carried in the package so the patch always meets the file it was written for. |
| `firmware/femPatch.txt` | 5 changes, 399 bytes | Apple's front-end table for this board (384 bytes) and the branch that loads it; the chip control and PHY register setup macOS does for this board (Bluetooth shares an antenna with Wi-Fi). Every change lists the bytes it expects. |
| `firmware/clmPatch.txt` | changes inside the firmware's country tables | Revision 0 of 155 countries' tables and revision 1 of the Czech Republic's, Denmark's, Finland's, Georgia's and Norway's rewritten with the channels and power their regulation allows (Ethiopia's and Malawi's with Germany's limits); every other country and revision as before. The rates each limit applies to stood in five lists with many entries in common; one list replaces them, which makes the room; 213 bytes are left. Applied after `femPatch.txt`; every change lists the bytes it expects (`countries.md`). |
| `board/template.txt` | the board file, 166 variables | 131 lines `name=@srom`, filled from the chip; 12 `@txcal`, computed from the factory's power readings on the chip; 7 `@txpower`, from `setup.conf`; 2 `@country`, from `setup.conf`, the system and `countries.txt`; 1 `@mac`, the machine's MAC address; 13 written as they stand, each group with the reason in the file's header. Only variables the firmware reads. |
| `board/sromTable.json` | 900 rows of Broadcom's SROM variable tables | Where in the chip's SROM each variable and the factory's power readings are stored, and how they are written. |
| `board/countries.txt` | the firmware's 238 countries, one revision each | The revision of each country's table the board file names: 0 for the 155 countries `clmPatch.txt` rewrites; for the others no 2.4 GHz channel that revision 0 lacks, then the most 80 MHz channels on 5 GHz (225 countries have some), read from the firmware on a MacBookPro14,3. For 30 of them also the power on 5 GHz (`power.md`). |
| `board/fixed.txt` | the MacBookPro13,3's board file, set to Germany (DE) revision 2 | The fallback. |
| `setup/mbp143-wifi-setup` | Python, standard library only | Reads the SROM, writes the board file and the firmware (`install`), deletes them (`remove`), prints the board file it would write (`show`). |
| `conf/setup.conf` | settings for the setup | The transmit power and the country. |
| `conf/91-wifi-prefer-5ghz` | NetworkManager dispatcher | The move to 5 GHz. |
| `udev/90-mbp143-wifi.rules` | udev rule | Runs `power-save` for the BCM43602's Wi-Fi interface each time brcmfmac creates it. |
| `udev/power-save` | Python, standard library only | Sets the interface's power save timeout, 200 ms unless given another. |
| `sleep/mbp143-wifi` | systemd sleep hook, POSIX shell | Unloads brcmfmac before a hibernation, retrying for 10 s while the module is busy; loads it after and waits up to 15 s for the Wi-Fi interface. |
| `apple_wifi_power/apple_wifi_power.c` | kernel module, built by DKMS (`dkms.conf`) | `PDEN(1)` before every S3, s2idle and hibernation; the chip's saved PCI configuration replaced by the last good one when it reads all ones. A device of its own, linked to the chip as its supplier, so the kernel puts it to sleep after the chip's configuration is saved and wakes it before the configuration is written back. |

How the setup reads the chip: with brcmfmac unloaded it maps the chip's
registers through PCI BAR0, as macOS's driver does, reads the 1024 words
of the SROM and checks their CRC. On a 14,3 the SROM is revision 12.
Decoded with Broadcom's full tables it gives the same 322 variables
macOS's driver reads, byte for byte; the package carries only the rows
for the variables the board file needs.

## MAC address

The board file gives the Wi-Fi interface a MAC address of the machine's
own, and every network manager uses it, on every network. Without it
every MacBookPro14,3, 13,3 and 13,2 would have the same one, Broadcom's
default `00:90:4c:0d:f4:3e`, and two of them on one network would
collide.

The setup makes the address at the first install from the chip's own:
the first six bytes of SHA-256 of "wifi" and the chip's address, marked
as locally administered. So it is not the address macOS uses. It is
kept in `/var/lib/mbp143-wifi/macaddr`; updates and a new install of
the package use it again:

    $ cat /var/lib/mbp143-wifi/macaddr

Versions before 1.3.0 had NetworkManager give the Wi-Fi interface a
different address on each network. The upgrade keeps the address the
Wi-Fi interface is connected with at that moment, and uses it on every
network from then on.
