# Norway

Revisions 0 and 1 of the Norwegian table, as `firmware/clmPatch.txt`
writes them, and where each value comes from. Read on 2026-12-25.

## The regulation

"Forskrift om generelle tillatelser til bruk av frekvenser"
(fribruksforskriften), FOR-2012-01-19-77, as amended from 2023-05-01:
https://lovdata.no/dokument/SF/forskrift/2012-01-19-77

All limits are EIRP.

| band (MHz) | channels | EIRP | conditions | source |
|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | | section 11 (7) |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors, in vehicles; outdoors not on a fixed installation | section 11 (8) |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; without TPC 3 dB less | indoors; DFS | section 11 (9) |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; without TPC 3 dB less | indoors and outdoors; DFS | section 11 (10) |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm | any short-range device | section 8 (25) |
| 5725 to 5795, 5815 to 5850 | 149 to 157, 165 | 4 W, 36 dBm; without TPC 3 dB less | DFS as in EN 302 502 | section 11 (11) |

## Revision 0

The first five rows are Germany's limits, so the table is the same as
Germany's. Channels 149 to 165 are written as 14.5 dBm, the lowest
entry with which the firmware sets a power (`EU.md`).

## Revision 1

The last row takes its DFS from EN 302 502, the standard for fixed
broadband: equipment set up in one place. It is therefore not in
revision 0 but in revision 1, for a machine that stays where it is:

| channels | EIRP written |
|---|---|
| 149 to 157, 165 | 31.75 dBm (36, capped) |
| 161 (5795 to 5815 MHz, between the two parts) | 14.5 dBm, as revision 0 |
| everything else | as revision 0 |

`country=NO/1` in `/etc/mbp143-wifi/setup.conf` selects it. The rule
asks for DFS on these channels; the firmware's EU rule does not do
radar detection there.
