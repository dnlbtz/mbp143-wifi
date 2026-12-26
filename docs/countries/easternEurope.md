# Eastern Europe and Central Asia

Revision 0 of the tables AM, BY, KZ, RU and UZ, as
`firmware/clmPatch.txt` writes them, and where each value comes from.
The regulations were read on 2026-12-25. Where a rule has several device
classes, the table takes the highest limit, and the limit with power
control (TPC) where that is higher; "written" is what the table holds,
as EIRP. An entry holds at most 31.75 dBm; limits above it are written
as that, and the chip reaches less.

## Armenia (AM)

The Public Services Regulatory Commission. Decision 169-Ն of 2011-04-13,
annex, point 4 (what needs no permit): item 9 in the wording of 159-Ն of
2012-05-11 (https://www.psrc.am/contents/document/4749), item 10 in the
wording of 295-Ն of 2023-08-23
(https://www.psrc.am/contents/document/11375).

| band (MHz) | channels | limit | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW ("power", neither EIRP nor conducted said), 20 dBm | anywhere | no | no | item 9 |
| 5150 to 5350 | 36 to 64 | 100 mW e.r.p., 22.15 dBm EIRP | indoors, aircraft | yes | yes | item 10 |
| 5470 to 5875 | 100 to 165 | 100 mW e.r.p., 22.15 dBm EIRP | indoors, aircraft | yes | yes | item 10 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 22.25 dBm, 100 to
144 at 22.25 dBm, 149 to 165 at 22.25 dBm; radar detection on 52 to 64
and 100 to 144.

100 mW ERP is 22.15 dBm EIRP; written is the next step above. The rule
asks for radar detection on 36 to 48 and 149 to 165 too, which the
firmware does not do there.

## Belarus (BY)

BelGIE, for the State Commission for Radio Frequencies and the Ministry
of Communications. BelGIE's page "Порядок использования радиочастотных
каналов Wi-Fi"
(https://web.archive.org/web/2026/https://belgie.by/ru/kontrol_res_i_vchu/pirk_wi-fi/),
read 2026-12-25 in the Wayback Machine (the Belarusian sites do not
answer from here), the source of every line below. It names the
Commission's decisions and the ministry's resolutions 7 of 2013-06-14
and 9 of 2013-07-01, item 8 of their lists. Resolution 7 was last
changed by 5 of 2025-02-11. What needs neither a registration nor a
permit, limits EIRP:

| band (MHz) | channels | limit | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | indoors and in vehicles, no antenna outside | not named | not named | items 7, 8 of the list |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | same | not named | not named | item 8 |
| 5650 to 5725 | 132 to 140 | 200 mW, 23 dBm | same | not named | not named | item 8; the page's channel table: 132, 134, 136, 138, 140, 142 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 132 to 140
at 23 dBm; radar detection on 52 to 64 and 132 to 140.

Channels 100 to 128 and 149 to 165 need a permit.

## Kazakhstan (KZ)

The ministry for digital development. The rules for assigning
frequencies, order 34 of 2015-01-21, Annex 1 (the equipment that needs
no permit), item 24 "SRD, WAS/RLAN", consolidated with the changes up to
order 536/НҚ of 2026-09-03
(https://zakon.uchet.kz/rus/docs/V1500010730); the row's wording is from
the order V2400035100 of 2024
(https://zakon.uchet.kz/rus/docs/V2400035100).

| band (MHz) | channels | limit | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW EIRP, 20 dBm; 10 mW/MHz other than frequency hopping | anywhere | no | no | item 24 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm; 10 mW/MHz EIRP | indoors | not mentioned | not mentioned | item 24 |
| 5470 to 5725 | 100 to 140 | 100 mW, 20 dBm; 10 mW/MHz EIRP | indoors | not mentioned | not mentioned | item 24 |
| 5725 to 5850 | 149 to 165 | 100 mW, 20 dBm; 10 mW/MHz EIRP | indoors | not mentioned | not mentioned | item 24 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 140
at 20 dBm, 149 to 165 at 20 dBm; radar detection on 52 to 64 and 100 to
140.

The rule gives the 5 GHz totals without saying whether they are EIRP;
read as EIRP.

## Russia (RU)

The State Commission for Radio Frequencies (ГКРЧ). Decision 07-20-03-001
of 2007-05-07 on short-range devices, wording of 2023-09-27, valid until
2027-05-01
(https://meganorm.ru/mega_doc/dop_norm_update_01032025/gost_r_71779-2024_natsionalnyy_standart_rossiyskoy/0/reshenie_gkrch_pri_mininformsvyazi_rossii_ot_07_05_2007_N.html),
read 2026-12-25, Annex 2, the source of every line below. The copy is a
law database's; the ministry's site does not answer from here. All
limits EIRP.

| band (MHz) | channels | limit | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm; 10 mW/MHz other than frequency hopping | anywhere | no | no | Annex 2, part 2 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no, "режим LBT2" (listen before talk) | no | Annex 2, part 2, as changed by 23-68-03 of 2023-09-27 |
| 5650 to 5850 | 132 to 165 | 200 mW, 23 dBm; 10 mW/MHz | indoors | same | no | same |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 132 to 144
at 23 dBm, 149 to 165 at 23 dBm; radar detection on 52 to 64 and 132 to
144.

Channels 100 to 128 are not allowed.

## Uzbekistan (UZ)

The Republican Council on Radio Frequencies; decision 612 of 2020-10-29,
as the Center for Electromagnetic Compatibility cites it in its
questions and answers (https://cemc.uz/ru). The decision itself was not
found.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | not named | not named | cemc.uz |
| 5150 to 5190 | 36 | 100 mW, 20 dBm | anywhere | not named | not named | cemc.uz |
| 5210 to 5350 | 44 to 64 | 100 mW, 20 dBm | anywhere | not named | not named | cemc.uz |
| 5520 to 5550 | 108 | 100 mW, 20 dBm | anywhere | not named | not named | cemc.uz |
| 5570 to 5650 | 116 to 128 | 100 mW, 20 dBm | anywhere | not named | not named | cemc.uz |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 at 20 dBm, 44 to 64 at 20
dBm, 108 at 20 dBm, 116 to 128 at 20 dBm; radar detection on 52 to 64
and 108 and 116 to 128.

Allowed are the channels whose 20 MHz lie inside a band of the decision.
A decision of 2025 could not be read in full.
