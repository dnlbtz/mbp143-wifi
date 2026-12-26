# Albania, Bosnia and Herzegovina, the Faroe Islands, Georgia, Gibraltar, Moldova, Monaco, Montenegro, North Macedonia, Serbia, Turkey

Revision 0 of the tables AL, BA, FO, GE, GI, MC, MD, ME, MK, RS and TR,
as `firmware/clmPatch.txt` writes them, and where each value comes from.
Read on 2026-12-25.

## The regulations

Each country has a text of its own; all give the same limits. All
limits are EIRP.

| band (MHz) | channels | EIRP | conditions |
|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; without TPC 3 dB less | inside buildings; DFS |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; without TPC 3 dB less | indoors and outdoors; DFS |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm | any short-range device |

| | text | where the limits are |
|---|---|---|
| AL | AKEP, Plani i Përdorimit të Frekuencave 2023 (https://akep.al/wp-content/uploads/2023/09/Plani-i-Perdorimit-te-Frekuencave-2023.pdf) | pages 30 and 31; short-range devices, band 61 |
| BA | RAK, Pravilo 81/2017, Službeni glasnik BiH 4/18 (https://sluzbenilist.ba/page/akt/tAb1DAP1Jg8=); a newer rule was not found | Annex II, 30; Annex IV, 2 to 4 |
| FO | Fjarskiftiseftirlitið, Kunngerð 7 of 2015-01-23, changed by 109 of 2016-10-26 (https://logir.fo/Kunngerd/7-fra-23-01-2015-fra-Fjarskiftiseftirlitinum-um-nytslu-av-radiofrekvensum-uttan-einstaklingaloyvi-umframt-ahugavarparaprogv-og) | sections 8 and 15; the limits are those of the Danish radio interfaces 00 007, 00 029 and 00 032 (`EU.md`) |
| GE | Communications Commission, national frequency plan, resolution 9 of 2024-06-25 (https://comcom.ge/uploads/other/14/14075.pdf) | Annex 1, Tables 1 and 3 |
| GI | Gibraltar Regulatory Authority, notice C04/17 of 2017-07-05 (https://www.gra.gi/uploads/documents/Communications/Documents/Notices/C04_17.pdf) | section 1, j; section 3, a to c |
| MC | Arrêté ministériel 2025-706 of 2025-12-22 with the national frequency plan (https://journaldemonaco.gouv.mc/Journaux/2026/Journal-8780/Arrete-Ministeriel-n-2025-706-du-22-decembre-2025-definissant-un-Plan-National-d-Attribution-des-Frequences) | article 3; the plan refers to ERC/REC 70-03 and ECC/DEC/(04)08 |
| MD | ARCOM, national table of frequency allocations, 2025 (https://www.arcom.md/files/doc/snmfr/TNABF_RO_2025.pdf) | notes RN035 and RN048H, which refer to ERC/REC 70-03 and ECC/DEC/(04)08 |
| ME | EKIP, Službeni list CG 077/25 of 2025-07-22 (https://www.ekip.me/media/documents/general/1753436458_Pravilnik%20o%20radio-frekvencijama%20koje%20se%20mogu%20koristiti%20bez%20odobrenja%20za%20koriscenje%20radio-frekvencija.pdf) | Table 1, j; Table 3, b, c1, c2 |
| MK | AEK, Služben vesnik 137 of 2026-06-23 (https://aek.mk/wp-content/uploads/2026/06/%D0%9F%D1%80%D0%B0%D0%B2%D0%B8%D0%BB%D0%BD%D0%B8%D0%BA-%D0%B7%D0%B0-%D1%80%D0%B0%D0%B4%D0%B8%D0%BE%D1%84%D1%80%D0%B5%D0%BA%D0%B2%D0%B5%D0%BD%D1%86%D0%B8%D0%B8-%D0%BA%D0%BE%D0%B8-%D0%BC%D0%BE%D0%B6%D0%B0%D1%82-%D0%B4%D0%B0-%D1%81%D0%B5-%D0%BA%D0%BE%D1%80%D0%B8%D1%81%D1%82%D0%B0%D1%82-%D0%B1%D0%B5%D0%B7-%D0%BE%D0%B4%D0%BE%D0%B1%D1%80%D0%B5%D0%BD%D0%B8%D0%B5-%D0%B7%D0%B0-%D0%BA%D0%BE%D1%80%D0%B8%D1%81%D1%82%D0%B5%D1%9A%D0%B5-%D0%BD%D0%B0-%D1%80%D0%B0%D0%B4%D0%B8%D0%BE%D1%84%D1%80%D0%B5%D0%BA%D0%B2%D0%B5%D0%BD%D1%86%D0%B8%D0%B8.pdf) | annex, PDF pages 19 and 21; on 5 GHz it refers to ECC/DEC/(04)08 |
| RS | RATEL, rulebook of 2024-10-29 on use under the general authorisation (https://web.archive.org/web/20250320110347/https://www.ratel.rs/storage/upload/2024/11/Pravilnik-o-uslovima-dodele-i-koriscenja-radiofrekvencijskog-spektra-po-rezimu-ospteg-ovlascenja-.pdf) | Annex 1, e1 and j; Annex 2, Table 2.1; on 5150 to 5350 MHz it refers to ECC/DEC/(04)08 |
| TR | BTK, technical criteria for equipment exempt from frequency allocation, 2022 (https://www.btk.gov.tr/s3/web-btk-site/7708c26c-5161-4919-8b3d-daa31d4ac8fb/2026/03/0965cb2b-c346-4626-85f6-fa06fb722be5.pdf); a draft of 2026 has the same limits | wideband data, rows 3 to 6; non-specific devices, row 26 |

ECC/DEC/(04)08 is the decision of the European regulators (CEPT) on
Wi-Fi at 5 GHz, as amended on 2021-07-02:
https://docdb.cept.org/download/3450

Gibraltar asks for DFS on channels 36 to 48 as well, which the firmware
does not do there, and exempts 5 GHz for non-commercial use only.
Georgia also allows 2 W on 5725 to 5875 MHz under the standard for fixed
broadband (EN 302 502), which is in revision 1 of its table, below.

Montenegro wants outdoor access points on 2.4 GHz and on 5470 to
5725 MHz notified, Serbia outdoor stations on 2.4 GHz and from 5470 to
5875 MHz registered, except an end user's with a built-in antenna.

## The tables

The limits are Germany's, so their tables are the same as Germany's.
Channels 149 to 165 are written as 14.5 dBm, the lowest entry with
which the firmware sets a power (`EU.md`).

## Georgia, revision 1

Fixed broadband is meant for a station set up in one place. Revision 1
carries it, for a machine that stays where it is, indoors or outdoors:

| channels | EIRP written |
|---|---|
| 149 to 165 | 31.75 dBm (33, capped) |
| everything else | as revision 0 |

`country=GE/1` in `/etc/mbp143-wifi/setup.conf` selects it. EN 302 502
asks for DFS on these channels; the firmware does not do radar detection
there.
