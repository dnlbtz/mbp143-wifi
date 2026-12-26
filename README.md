# mbp143-wifi

Wi-Fi on Linux for the 15" MacBook Pro of 2017 (MacBookPro14,3), the
15" of 2016 (MacBookPro13,3) and the 13" of 2016 with four
Thunderbolt 3 ports (MacBookPro13,2), with packages for Arch/CachyOS,
Ubuntu and Debian.

The machine's Wi-Fi chip, a Broadcom BCM43602, runs on Linux with the
kernel driver brcmfmac and linux-firmware's firmware for the chip. That
firmware needs a board file: the settings and calibration for the chip
on this particular board. Linux has none for these models, and
linux-firmware's firmware lacks the table that drives this board's front
end (the switches and amplifiers between the chip and its antennas). The
result is a weak link, or none at all on 2.4 GHz, and often no 5 GHz
networks in the list. The board file brcmfmac looks for on a 14,3,
`brcm/brcmfmac43602-pcie.Apple Inc.-MacBookPro14,3.txt`, is in no
distribution, nor are the 13,3's and the 13,2's.

And after suspend to idle (s2idle) or suspend to RAM (S3) the chip can
stay unreachable until the next restart. macOS's driver tells the
machine's firmware to cut the chip's power when the system sleeps and
to wait for the chip when it wakes; Linux does not, and the firmware
then only holds the chip in reset. If the chip does not come back, a
second fault keeps it away: at the next S3 or s2idle the kernel saves
its PCI configuration as all ones and writes that back at every wake
after it. A hibernation with brcmfmac loaded does not come back at all:
the restore starts, brcmfmac takes the chip for still running and
hangs on it, and about a minute later the machine starts afresh and
the session is lost.

This package fixes all of it, on the machine it is installed on:

- It reads the factory calibration of the machine's own Wi-Fi chip and
  writes the board file from it.
- It writes a firmware: linux-firmware's, with Apple's front-end table
  for this board and the chip setup macOS does for it.
- It keeps the transmit power at the legal limit, or at a
  lower one you choose.
- It starts the chip in the firmware's table for the local country,
  in the revision of that table with the most 80 MHz channels on
  5 GHz.
- It sets how Wi-Fi shares the 2.4 GHz band with Bluetooth, so Bluetooth
  audio plays without dropouts while Wi-Fi is busy on 2.4 GHz.
- It gives the Wi-Fi interface a MAC address of the machine's own, the
  same on every network and with every network manager.
- With NetworkManager it moves the connection to 5 GHz when the same
  network is there; iwd does that by itself.
- It lets the chip sleep while it is connected and idle: the firmware
  goes back to sleep 200 ms after the last frame, not after the 2000 ms
  brcmfmac sets. About 1.1 W less on a MacBookPro14,3.
- It keeps the chip over S3 and s2idle: a kernel module,
  `apple_wifi_power`, tells the firmware what macOS's driver tells it,
  and keeps a good copy of the chip's PCI configuration in place of one
  that is all ones.
- It lets a hibernation come back: brcmfmac is unloaded before it and
  loaded again after it.

Sound on the same machine (speakers, headset microphone):
[mbp143-audio](https://github.com/dnlbtz/mbp143-audio).

## How it performs

The same MacBookPro14,3, the same spot, the same access point, measured
against a computer on the wired network, with the transmit power at
the legal limit (`txpower=legal`, the default). Two runs, in which
without and with took turns twice each; at each load 3 x 10 s of TCP
each way. Mbit/s:

| | without | with mbp143-wifi |
|---|---|---|
| 5 GHz signal | -67 to -65 dBm | -55 to -54 dBm |
| 5 GHz upload | 228 / 265 / 296 | 222 / 254 / 315 |
| 5 GHz download | 268 / 294 / 303 | 319 / 350 / 370 |
| 2.4 GHz signal | -81 to -78 dBm | -57 to -55 dBm |
| 2.4 GHz upload | 21 / 28 / 31 | 6 / 48 / 68 |
| 2.4 GHz download | 10 / 14 / 17 | 28 / 79 / 84 |

5 GHz on an 80 MHz channel, 2.4 GHz on a 20 MHz channel; lowest, median
and highest of 12 measurements each (2026-12-20).

"Without" is linux-firmware's firmware with a board file for the
MacBookPro13,3, the best that existed for this machine before. Signal in
dBm: closer to 0 is stronger, 10 dB is ten times the power.

Connected and idle, Wi-Fi costs 1.09 to 1.20 W with brcmfmac's
2000 ms and nothing measurable with 200 ms: the power at the charger
input minus that of the processor and the Radeon, Wi-Fi connected on
5 GHz against Wi-Fi blocked, 30 s each (MacBookPro14,3, CachyOS, kernel
7.3, 2026-12-21). With 2000 ms the firmware never slept, since on that
network a frame came more often than every 2 seconds; with 200 ms it
slept 86 to 90 % of the time.

Throughput is the same with 200 ms as with 2000 ms. A frame that
reaches the chip after more than 200 ms of quiet waits at the access
point for its next beacon: a ping 1 s apart takes 50 to 70 ms in
place of 8, at most about 120.

## Supported hardware

The MacBookPro14,3 (15", 2017, Touch Bar), the MacBookPro13,3 (15",
2016, Touch Bar) and the MacBookPro13,2 (13", 2016, four Thunderbolt 3
ports, Touch Bar):

    $ cat /sys/class/dmi/id/product_name
    MacBookPro14,3

The front-end table and the board file template are for the 14,3's
board. The 13,3's and 13,2's Wi-Fi board is the same: their chips'
SROM gives the same board type and revision, flags, front end and
power limits. The setup checks for the model and for the BCM43602 (PCI
`14e4:43ba`) and writes nothing on any other machine.

On a 13,3 or 13,2 the setup writes the board file under that model's
name, `brcmfmac43602-pcie.Apple Inc.-MacBookPro13,3.txt` or
`...-MacBookPro13,2.txt`. Two parts stay with the 14,3, where they were
made and tested: `apple_wifi_power`, which calls a firmware method not
yet checked on the other two, and `txpower=macos`, which there gives
`legal`. The hibernation hook and the 200 ms power save act on every
BCM43602; on a 13,3 and a 13,2 they are not tested.

Tests on each model, of the packages and with iwd: `docs/testing.md`.

## Install

Download the package from the
[releases](https://github.com/dnlbtz/mbp143-wifi/releases) and install
it:

    sudo pacman -U mbp143-wifi-*.pkg.tar.zst             # Arch/CachyOS
    sudo apt install ./mbp143-wifi_*.deb                 # Ubuntu 26.04, Debian 13

On Debian this needs `non-free-firmware` in the APT sources, for
`firmware-brcm80211`.

The install reads the Wi-Fi chip, which needs the Wi-Fi driver unloaded:
the connection drops for about 20 seconds and comes back by itself, with
the new firmware and board file. Nothing else to do; a restart is not
needed.

## Uninstall

    sudo pacman -R mbp143-wifi                           # Arch/CachyOS
    sudo apt remove mbp143-wifi                          # Ubuntu 26.04

The firmware and board file made at install are deleted,
`apple_wifi_power` is unloaded and the Wi-Fi driver is reloaded. From
the next start the chip runs on linux-firmware's firmware without a
board file, as before installing. The Wi-Fi interface's MAC address
stays in `/var/lib/mbp143-wifi/macaddr`, so that installing the package
again gives the machine the same one.

## Check that it works

    $ cat /var/lib/mbp143-wifi/sromVars.txt | head -3
    sromrev=12
    subvid=0x106b
    boardtype=0x157
    $ iw dev wlp3s0 link | grep -E 'freq|signal'

    $ journalctl -k -b -o cat | grep apple_wifi_power
    apple_wifi_power: 0000:03:00.0: true power-off on, config space kept

The first command shows the values read from the chip. If it says "No
such file", the install could not read the chip and the machine runs on
the fallback (see Troubleshooting). On 5 GHz near the access point the
signal should be in the -50s or -60s dBm. The last one shows the module
loaded and the chip found.

## Transmit power

The limit is in `/etc/mbp143-wifi/setup.conf`:

    txpower=legal

| value | 2.4 GHz | 5 GHz |
|---|---|---|
| `legal` | 20 dBm | 20 dBm |
| `macos`, what macOS sends with on the 14,3 | 18.8 dBm | 19.5 dBm |
| a number from 15 to 20 | that many dBm | that many dBm |

The power is that of all three antennas together, with their gain
(EIRP). 20 dBm is the limit in Europe on 2.4 GHz and on channels 52 to
140. Channels 36 to 48 allow 23 dBm, but the firmware has one setting
for all of 5 GHz.

After a change, write the board file again; the Wi-Fi connection drops
for about 20 seconds:

    sudo mbp143-wifi-setup install

The values hold with the firmware's table for Germany (DE). With another
country's table that allows more or less, the power moves by the same
amount.

## Country

The firmware has a table of channels and power limits for each
country, most of them in several revisions. The board file names the
country and the revision the chip starts in. The setup takes the
country from `/etc/mbp143-wifi/setup.conf`, as its two-letter code,
here Colombia (CO):

    country=CO

Without that line it takes the country the system is set to (`iw reg
get`), which the system usually learns from the access point at the
first connection; when the system has none, Germany (DE). Of that
country's revisions it writes the one with the most 80 MHz channels on
5 GHz (`board/countries.txt`), and says which:

    mbp143-wifi: country CO (iw reg get), the firmware's table revision 6

On 5 GHz an 80 MHz channel moved 1.6 to 1.7 times as much as the 40 MHz
that revision 0 of the table for Germany (DE) allows (median upload 249
against 145 Mbit/s, download 265 against 166, same machine and access
point). For a country the firmware has no table for, the setup writes
Germany (DE) and says so.

When the system's country changes later, brcmfmac moves the firmware
to the new country at revision 0, which in 134 of the 234 countries
has no 80 MHz channels; a change back does the same. A restart in the
board file's country brings its revision back. After moving to
another country, write the board file again:

    sudo mbp143-wifi-setup install

## MAC address and iwd

The Wi-Fi interface gets a MAC address of the machine's own, the same
on every network, kept in `/var/lib/mbp143-wifi/macaddr`
(`docs/internals.md`). Everything works the same with iwd as with
NetworkManager, except the move to 5 GHz, which iwd does by itself
(`docs/testing.md`).

## Troubleshooting

### The install says "keeping linux-firmware's firmware and the fixed board file"

The line before it says why. Common causes: the Wi-Fi driver could not
be unloaded (something holds it), or the machine is not a
MacBookPro14,3, 13,3 or 13,2. On the fallback the Wi-Fi interface has
Broadcom's default MAC address, the same on every 14,3, 13,3 and 13,2.
Run the setup again by hand when the cause is gone:

    sudo mbp143-wifi-setup install

### No 5 GHz networks after restarting from macOS

A restart from macOS leaves two of the chip's control bits cleared that
a power-on sets. linux-firmware's own firmware never sets them, so 5 GHz
stays about 20 dB weaker until Linux restarts. The patched firmware sets
them at every channel change. If it still happens, the machine is on the
fallback: check `/var/lib/mbp143-wifi/sromVars.txt`. Until then, shut
down macOS and switch on, instead of restarting.

### Bluetooth audio stutters while Wi-Fi is busy on 2.4 GHz

Bluetooth and Wi-Fi share one antenna on this machine. With this package
the Wi-Fi chip really transmits on 2.4 GHz, and takes air time from
Bluetooth. On 5 GHz they do not compete.

## Documentation

- `docs/internals.md`: what changes on the machine, the package's
  parts, how the setup reads the chip, the MAC address.
- `docs/testing.md`: the tests on the MacBookPro13,2 and 13,3, of the
  packages, and with iwd.

## Build from source

The Arch package, in `packaging/arch`:

    makepkg

The Ubuntu and Debian package (needs `dpkg-deb`):

    packaging/debian/buildDeb

`sudo setup/mbp143-wifi-setup install` works from the repository too,
with `MBP143_WIFI_SHARE` set to a directory holding the four files the
package puts in `/usr/share/mbp143-wifi`.

## Credits

The MacBookPro13,3 board file is from [cristianmiranda's
gist](https://gist.github.com/cristianmiranda/6f269797b62076c3414c3baa848dda67),
originally from [kernel bug
193121](https://bugzilla.kernel.org/show_bug.cgi?id=193121).

## Licence

MIT, see `LICENSE`, for everything except the firmware and
`apple_wifi_power`, which is GPL-2.0 as kernel modules are.
`firmware/brcmfmac43602-pcie.bin` is Broadcom's, from linux-firmware,
carried unmodified under Broadcom's licence
(`firmware/LICENCE.broadcom_bcm43xx`). The setup changes it on the
machine it is installed on.
