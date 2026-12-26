# Tests

What was tested on which machine, beyond the measurements in the
README.

## MacBookPro13,2 and 13,3

One 13,2 (Fedora 43, kernel 7.3.6) with the board file and firmware of
version 1.2.0, the same spot and 2.4 GHz access point, one measurement
each (link signal, tx rate, ping loss to the gateway):

| | signal | tx rate | loss |
|---|---|---|---|
| Fedora's files as shipped | -87 dBm | 12 Mbit/s | 0 % |
| own board file + linux-firmware's firmware | no connection | | |
| own board file + this firmware | -54 dBm | 130 Mbit/s | 0 % |

The 13,2's board file and firmware compared byte for byte with what
this setup writes on that machine; the packages themselves were not
installed there.

One 13,3 (Debian 13, kernel 6.12, the .deb of version 1.4.0 with the
13,3 added), the same spot and access point. "Without" is
linux-firmware's firmware with a board file for the MacBookPro13,3; both
with the country set to US again after connecting (the access point
announces TW). 3 x 8 s of TCP each way, one run each:

| | without | with mbp143-wifi |
|---|---|---|
| 2.4 GHz signal in scans, two rounds | -68 / -69 dBm | -45 / -52 dBm |
| 5 GHz upload, Mbit/s | 63 / 74 / 92 | 75 / 135 / 139 |
| 5 GHz download, Mbit/s | 139 / 140 / 146 | 148 / 150 / 152 |

The 2.4 GHz signal was measured with the same board file and firmware
put in place by hand. Removing the package and suspend are not tested on
a 13,3.

## Packages and the MacBookPro14,3

Tested with: the Arch package on a MacBookPro14,3 under CachyOS (kernel
7.3); the Ubuntu package's install, upgrade and removal on Ubuntu 26.04,
and its setup on the same MacBookPro14,3. Not yet installed on a 14,3
running Ubuntu. The same package's install and removal in a Debian 13
container, and its setup on the 13,3 above. `apple_wifi_power` tested on
the same CachyOS machine, the charger in, brcmfmac unloaded before each
cycle and loaded after it: without its firmware call 3 of 3 s2idle
cycles lost the chip, with it 0 of 8 (2 s2idle cycles with the module,
4 s2idle and 2 S3 cycles with the call made by hand); a chip lost on
purpose came back with the next S3. S3 and s2idle with brcmfmac loaded
throughout are not tested yet.

## iwd

No option for brcmfmac is needed. Tested with iwd 3.12 in place of
NetworkManager on a MacBookPro14,3 under CachyOS (kernel 7.3), with the
patched firmware and a board file from the machine's chip: iwd connected
on 5 GHz within 2 seconds in each of 6 loads of brcmfmac, 3 with
`feature_disable=0x2010`, the option advised for brcmfmac under iwd, and
3 without it. S3 and s2idle under iwd are not tested yet, nor the
200 ms.
