# Switzerland and Liechtenstein

Revision 0 of the tables CH and LI, as `firmware/clmPatch.txt` writes
them, and where each value comes from. Read on 2026-12-25.

## The regulation

The technical interface regulations (RIR) are issued for both countries
together: "Switzerland and the Principality of Liechtenstein Radio
Interface Regulation". BAKOM's page on Wi-Fi links them:
https://www.bakom.admin.ch/en/wlan-rlan-4

All limits are EIRP.

| band (MHz) | channels | EIRP | conditions | source |
|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | | RIR1010-01, edition 6.0, https://www.ofcomnet.ch/api/rir/1010/01 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors, in vehicles; limited use outdoors | RIR1010-05, edition 7.0, https://www.ofcomnet.ch/api/rir/1010/05 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; without TPC 3 dB less | inside buildings; DFS | RIR1010-05 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; without TPC 3 dB less | indoors and outdoors; DFS | RIR1010-04, edition 6.0, https://www.ofcomnet.ch/api/rir/1010/04 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm | any short-range device | RIR1008-12, edition 4.0, https://www.ofcomnet.ch/api/rir/1008/12 |

## The table

The limits are Germany's, so both tables are the same as Germany's.
Channels 149 to 165 are written as 14.5 dBm, the lowest entry with
which the firmware sets a power (`EU.md`).
