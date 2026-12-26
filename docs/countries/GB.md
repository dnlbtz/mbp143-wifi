# The United Kingdom, Guernsey, the Isle of Man, Jersey

Revision 0 of the tables GB, GG, IM and JE, as `firmware/clmPatch.txt`
writes them, and where each value comes from. Read on 2026-12-25.

## The regulation

Ofcom, "UK Interface Requirement (IR) 2030, Licence exempt Short Range
Devices", published 2026-10-23:
https://www.ofcom.org.uk/siteassets/resources/documents/spectrum/interface-requirements/ir-2030.pdf
The Wireless Telegraphy (Exemption) Regulations 2021 make it binding,
in this edition since 2026-11-10:
https://www.legislation.gov.uk/uksi/2026/1133/made

The sections of the Wireless Telegraphy Act 2006 the regulations rest
on were extended to Guernsey, Jersey and the Isle of Man (footnote 1 of
the regulations of 2026), so the same limits hold there.

All limits are mean EIRP.

| band (MHz) | channels | EIRP | conditions | source |
|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | | IR2030/7/1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors, in vehicles; outdoors not in a fixed installation | IR2030/8/1a |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | inside buildings; DFS, TPC | IR2030/8/1b |
| 5470 to 5730 | 100 to 144 | 1 W, 30 dBm | indoors and outdoors; DFS, TPC | IR2030/8/2 |
| 5725 to 5850 | 149 to 165 | 200 mW, 23 dBm | not in a fixed outdoor installation | IR2030/8/3 |

## The table

| channels | EIRP written |
|---|---|
| 1 to 13 | 20 dBm |
| 36 to 64 | 23 dBm |
| 100 to 144 | 30 dBm |
| 149 to 165 | 23 dBm |

Channel 144 (5710 to 5730 MHz) lies inside the 1 W band, which ends at
5730 MHz. The firmware does radar detection on it as on 52 to 140.
