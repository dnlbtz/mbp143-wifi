# Taiwan (TW)

Revision 0 of the Taiwanese table, as `firmware/clmPatch.txt` writes
it, and where each value comes from. The regulation was read on
2026-12-25.

## The regulation

National Communications Commission (NCC), technical specification
LP0002 for low-power radio-frequency devices (低功率射頻器材技術規範),
version of 2020-07-01, Executive Yuan Gazette vol. 26 no. 132
(2020-07-15):
https://gazette.nat.gov.tw/EG_FileManager/eguploadpub/eg026132/ch06/type1/gov53/num22/images/Eg01.pdf

Its rules for Wi-Fi are those of the US FCC in substance (`US.md`).
The limits are conducted power, for antennas of up to 6 dBi; above
6 dBi the power comes down by the excess. Where a rule has several
device classes, the table takes the highest.

| band (MHz) | channels | conducted | LP0002 |
|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W, 30 dBm | 4.10.1.1(1), 4.10.1.2(1)(C), 4.10.1.3 |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm (access points; clients 250 mW) | 5.7.3.1 |
| 5250 to 5350 | 52 to 64 | 250 mW, 24 dBm; DFS, TPC above 500 mW EIRP | 5.7.3.2, 5.7.7 |
| 5470 to 5725 | 100 to 144 | 250 mW, 24 dBm; DFS, TPC above 500 mW EIRP | 5.7.3.2, 5.7.7 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | 5.7.3.3 |

Emissions are restricted next to the band as in the US: 2483.5 to
2900 MHz is one of the restricted bands (禁用頻段) of section 3.5, and
emissions outside each 5 GHz band are limited (5.7).

Revision 113 of LP0002 (2024-02-06) changed only section 5.13, the
6 GHz band, according to a test lab's summary
(https://www.newbtl.com/fm/industryshow.php?id=555); the 2024 text
itself was not read.

## The table

The same as the US table, value for value (`US.md`): the conducted
limit plus 6 dB as EIRP, at most 31.75 dBm in an entry, and near the
band edges Broadcom's own US limits plus 6 dB, on 2.4 GHz channels 1,
11, 12 and 13 and on 5 GHz at 20, 40 and 80 MHz. Radar detection
(DFS) by the firmware's Taiwanese rule, on 52 to 144.
