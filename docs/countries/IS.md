# Iceland

Revision 0 of the Icelandic table, as `firmware/clmPatch.txt` writes
it, and where each value comes from. Read on 2026-12-25.

## The regulation

Fjarskiptastofa publishes a list of short-range devices ("SRD list")
and the national table of frequency allocations ("NTFA", updated
October 2026) on one page:
https://www.fjarskiptastofa.is/fjarskiptastofa/fjarskiptainnvidir/tidnimal/

All limits are EIRP. For Wi-Fi on 5 GHz the list refers to the European
decision ECC/DEC/(04)08 and the NTFA to the Commission's decisions (EU)
2022/179 and 2022/2307, whose limits are in `EU.md`.

| band (MHz) | channels | EIRP | conditions | source |
|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | | SRD list, Annex 3 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | as `EU.md` | SRD list, Annex A; NTFA |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; without TPC 3 dB less | inside buildings; DFS | SRD list, Annex A; NTFA |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; without TPC 3 dB less | indoors and outdoors; DFS | SRD list, Annex A; NTFA |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm | any short-range device | SRD list, Annex 1 |

## The table

The limits are Germany's, so the table is the same as Germany's.
Channels 149 to 165 are written as 14.5 dBm, the lowest entry with
which the firmware sets a power (`EU.md`).
