# United States (US)

Revision 0 of the US table, as `firmware/clmPatch.txt` writes it, and
where each value comes from. The regulation was read on 2026-12-25.

## The regulation

Federal Communications Commission (FCC), 47 CFR Part 15: § 15.247
(2400 to 2483.5 MHz) and § 15.407 (U-NII, 5 GHz), read at Cornell
LII's copy of the CFR:

- https://www.law.cornell.edu/cfr/text/47/15.247
- https://www.law.cornell.edu/cfr/text/47/15.407

The limits are conducted power, for antennas of up to 6 dBi; above
6 dBi the power comes down by the excess. Where a rule has several
device classes, the table takes the highest.

| band (MHz) | channels | conducted | rule |
|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W, 30 dBm | § 15.247(b)(3), (b)(4) |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm (access points; clients 250 mW) | § 15.407(a)(1) |
| 5250 to 5350 | 52 to 64 | 250 mW, 24 dBm; DFS, TPC above 500 mW EIRP | § 15.407(a)(2), (h) |
| 5470 to 5725 | 100 to 144 | 250 mW, 24 dBm; DFS, TPC above 500 mW EIRP | § 15.407(a)(2), (h) |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | § 15.407(a)(3) |

Outside its band a transmitter's emissions are limited too: next to the
restricted bands of § 15.205 (2483.5 to 2500 MHz above channel 13, 2310
to 2390 below channel 1, 4500 to 5150 below channel 36, 5350 to 5460
above channel 64) to the field strength of § 15.209, and outside each
U-NII band to -27 dBm/MHz EIRP, above 5850 MHz to the mask of
§ 15.407(b). Near a band edge that, not the power rule, sets how much
the chip may send.

## The table

The firmware's table holds EIRP, the conducted limit plus 6 dB: the
firmware takes the board file's antenna gain off EIRP entries only, so
an antenna above 6 dBi (the 14,3's 7.25 dBi on 5 GHz) takes its excess
off by itself (`../power.md`). An entry holds at most 31.75 dBm, which
is written for 36.

Near the band edges the table takes the one-chain limits of Broadcom's
own US table (revision 9 of linux-firmware's firmware 7.35.177.61),
which are conducted, plus 6 dB. Broadcom lowers these channels to keep
the emissions outside the band within the limits above.

20 MHz:

| channels | EIRP written | from |
|---|---|---|
| 1 | 24 dBm | Broadcom 18 + 6 |
| 2 to 10 | 31.75 dBm | 30 + 6, capped |
| 11 | 22 dBm | Broadcom 16 + 6 |
| 12 | 19 dBm | Broadcom 13 + 6 |
| 13 | 15 dBm | Broadcom 9 + 6 |
| 36 to 48 | 31.75 dBm | 30 + 6, capped |
| 52 to 64 | 30 dBm | 24 + 6 |
| 100 | 23 dBm | Broadcom 17 + 6 |
| 104 to 136 | 30 dBm | 24 + 6 |
| 140 | 22.25 dBm | Broadcom 16.25 + 6 |
| 144 | 30 dBm | 24 + 6 |
| 149 | 22 dBm | Broadcom 16 + 6 |
| 153 to 161 | 31.75 dBm | 30 + 6, capped |
| 165 | 26.5 dBm | Broadcom 20.5 + 6 |

A 40 or 80 MHz channel gets the lowest limit of its 20 MHz channels,
and lower where Broadcom lowers it:

| width | channel | EIRP written | from |
|---|---|---|---|
| 40 MHz | 38 | 21.5 dBm | Broadcom 15.5 + 6 |
| 40 MHz | 62 | 21 dBm | Broadcom 15 + 6 |
| 40 MHz | 102 | 22 dBm | Broadcom 16 + 6 |
| 40 MHz | 151 | 20.5 dBm | Broadcom 14.5 + 6 |
| 80 MHz | 42 | 20.5 dBm | Broadcom 14.5 + 6 |
| 80 MHz | 58 | 19.75 dBm | Broadcom 13.75 + 6 |
| 80 MHz | 106 | 18.75 dBm | Broadcom 12.75 + 6 |
| 80 MHz | 155 | 20.75 dBm | Broadcom 14.75 + 6 |

The rest of 2.4 GHz at 40 MHz (channels 3 to 11) follows the lowest of
its 20 MHz channels.

- Radar detection (DFS) by the firmware's US rule, on 52 to 144.
- The regulatory figures the firmware reports: 30 dBm on 2.4 GHz,
  30 on 36 to 48 and 149 to 165, 24 on 52 to 144.
- Channels 169 to 177 (U-NII-4, § 15.407(a)(3)(v)) are left out: the
  chip's channel list ends at 165.
