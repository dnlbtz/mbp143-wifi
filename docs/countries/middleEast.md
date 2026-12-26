# The Middle East

Revision 0 of the tables AE, BH, IL, IQ, IR, JO, KW, OM, QA, SA and SY,
as `firmware/clmPatch.txt` writes them, and where each value comes from.
The regulations were read on 2026-12-25. Where a rule has several device
classes, the table takes the highest limit, and the limit with power
control (TPC) where that is higher; "written" is what the table holds,
as EIRP. An entry holds at most 31.75 dBm; limits above it are written
as that, and the chip reaches less.

## Bahrain (BH)

TRA. Technical Specifications, Requirements for Type Approval, version
1.1 of 2026-05-20 (first issued 2024-02-27), p. 8
(https://ir-tra-website-prod-01.s3-eu-west-1.amazonaws.com/Media/Licenses/20260728143100370_qfrjd3bx_b3b.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | p. 8 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | yes | yes | p. 8 |
| 5470 to 5725 | 100 to 144 | 500 mW, 27 dBm; 50 mW/MHz | anywhere | yes | yes | p. 8 |
| 5725 to 5875 | 149 to 165 | 200 mW, 23 dBm | anywhere | not named | not named | p. 8 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 27 dBm, 149 to 165 at 23 dBm; radar detection on 52 to 64 and 100 to
144.

The rule asks for radar detection on 36 to 48 too, which the firmware
does not do there.

## Iran (IR)

CRA. General radio licence, decision CRA-DEC 4004-01, 8th edition,
Bahman 1399 (February 2021), section 8. cra.ir does not answer from
here; read in a copy an Iranian user put up for wireless-regdb
(https://mobintestserver.ir/Iran-2.4Ghz-5Ghz-cra-official-doc.pdf;
https://lists.infradead.org/pipermail/wireless-regdb/2025-February/001683.html).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm indoors; 4 W, 36 dBm outdoors | anywhere | no | no | section 8 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | anywhere | no | no | section 8 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm indoors; 1 W, 30 dBm outdoors | anywhere | outdoors | outdoors | section 8 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm with TPC, 27 without | outdoors | yes | yes | section 8 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm, point to point only | outdoors | yes | yes | section 8 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm; radar
detection on 52 to 64.

Channels 100 to 165 are only for licensed outdoor links. The text was
read in a user's copy, since cra.ir does not answer. The firmware had no
channels for Iran.

## Iraq (IQ)

CMC. Regulation on short-range devices and UWB, first edition 2025,
decision 122/q/2025, in force since 2025-09-22, section 4-1-13
(https://cmc.iq/wp-content/uploads/2025/11/Regulation-on-short-range-radio-communication-devices-SRD-and-devices-using-ultra-broadband-UWB-technology1.pdf),
read in the Wayback Machine (cmc.iq refuses automated clients).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | 4-1-13, 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | not named | not named | 4-1-13, 2 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | EN 301 893 | EN 301 893 | 4-1-13, 3 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | indoors | yes | yes | 4-1-13, 4 |
| 5725 to 5875 | 149 to 165 | 4 W, 36 dBm on 20 MHz; 2 W on 10 MHz (EN 302 502) | anywhere | EN 302 502 | EN 302 502 | 4-1-13, 5 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

The table is the United Arab Emirates', which has the same limits.

## Israel (IL)

Ministry of Communications. Wireless Telegraph Regulations (certificates
of conformity), 5781-2021, Kovetz HaTakanot 9301 of 2021-03-29, with the
changes up to 10583 of 2023-03-05, second schedule
(https://www.nevo.co.il/law_html/law01/502_483.htm).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | item 49 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 dBm/MHz | indoors | no | no | item 55 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm with TPC, 20 without | indoors | EN 301 893 | yes | items 60, 61 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm with TPC, 27 without | indoors | EN 301 893 | yes | items 62, 63 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, general short-range devices (EN 300 440) | anywhere | no | no | item 68a |

The higher limits on 149 to 165 are for fixed links and fixed sites, not
written. The table is Germany's (`EU.md`).

## Jordan (JO)

TRC. Instructions for licensing and operating R-LAN networks, decision
4-2/2009, last changed by 5-4/2022 of 2022-04-13, articles 2, 4 and 5
(https://www.trc.gov.jo/EchoBusV3.0/SystemAssets/PDF/RSMD/cb9f9a83-43a6-4e66-8432-6e02ecaf465b_RLAN%20Arabic%20%20Final%20-%20clean%20with%2057-71%20GHz.pdf,
in the Wayback Machine; gone from trc.gov.jo).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | 4 a), 4 b) |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | anywhere | yes | yes | 4 a), 4 b), 5 c) 4 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm (EN 301 893) | indoors | yes | yes | 4 a), 4 b), 5 c) 4 |
| 5725 to 5875 | 149 to 165 | 200 mW, 23 dBm | indoors | not named | not named | 4 a), 4 b) |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 23 dBm; radar detection on 52 to 64 and 100 to
144.

The table is the UK's (`GB.md`), which has the same limits.

## Kuwait (KW)

CITRA. Regulation for the Wi-Fi service, file of 2022-05-12, article 4,
the table read from the page images
(https://www.citra.gov.kw/sites/ar/LegalReferences/Wi-Fi_Regulation.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm; 10 mW/MHz | not restricted | no | no | article 4 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | not restricted | no | no | article 4 |
| 5250 to 5350 | 52 to 64 | 100 mW, 20 dBm; 10 mW/MHz | not restricted | yes | yes | article 4 |
| 5470 to 5725 | 100 to 144 | 500 mW, 27 dBm; 50 mW/MHz | not restricted | yes | yes | article 4 |
| 5725 to 5825 | 149 to 161 | 500 mW, 27 dBm; 50 mW/MHz | not restricted | yes | yes | article 4 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 20 dBm, 100 to 144 at 27 dBm, 149 to 161 at 27 dBm; radar detection
on 52 to 64 and 100 to 144.

Channel 165 lies outside the band. The rule asks for radar detection on
149 to 161, which the firmware does not do there.

## Oman (OM)

TRA. Regulation organising the registration and utilisation of
frequencies, decision 133/2008, edition 2011, Annex F, Table 127, and
Annex D
(https://www.tra.gov.om/pdf/Regulation-governing-Registration-Utilisation-Frequencies.pdf);
the changes by 25/2012, 62/2016 and 39/2017 leave these rows
(https://www.tra.gov.om/pdf/decision_62-2016.pdf, article 24).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm; 10 mW/MHz | indoors | no | no | Table 127 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | no | Table 127 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm with TPC, 20 without | indoors | yes | yes | Table 127 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm with TPC, 27 without | anywhere | yes | yes | Table 127 |
| 5725 to 5875 | 149 to 165 | 25 mW ERP, 16.1 dBm EIRP, non-specific short-range devices | anywhere | no | no | Annex D, 9.4; 62/2016, 9.3 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 140
at 30 dBm, 149 to 165 at 16.25 dBm; radar detection on 52 to 64 and 100
to 140.

25 mW ERP is 16.1 dBm EIRP; written is the next step above. 2 W on 149
to 165 is for fixed outdoor networks, not written.

## Qatar (QA)

CRA. Class License for Short Range Devices, version 5, issued
2024-10-13; only its consultation draft (CRA-SM-CON-001-24, 2024) could
be read, the WAS/RLAN table on p. 40
(https://www.cra.gov.qa/-/media/System/E/2/3/6/E236F4C6E700502ABE3AED363777A71E/Public-Consultation-Class-License-for-Short-Range-Devices-SRDs-Version-No-5.ashx).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | indoors | no | no | draft, p. 40 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | draft, p. 40 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | yes | yes | draft, p. 40 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | indoors | yes | yes | draft, p. 40 |
| 5725 to 5875 | 149 to 165 | 100 mW, 20 dBm (EN 302 502) | indoors | not named | not named | draft, p. 40 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 20 dBm; radar detection on 52 to 64 and 100 to
144.

Read in the consultation draft of 2024; the licence as adopted could not
be read.

## Saudi Arabia (SA)

CST (until 2022 CITC). WLAN Regulations, version 2 of 2022, PL-PM-002-E,
Table 1, read in the Wayback Machine (cst.gov.sa does not answer from
here)
(https://www.cst.gov.sa/en/RulesandSystems/RegulatoryDocuments/OtherRegulatoryDocuments/Documents/PL-PM-002-E-WiFi%20Regulations.pdf).
The Arabic text is the binding one.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm; 10 mW/MHz | anywhere | not named | not named | Table 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | not named | not named | Table 1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; 10 mW/MHz | indoors | yes | yes | Table 1; the table of the version of 2008 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; 50 mW/MHz | anywhere | yes | yes | Table 1; DFS and TPC: the table of the version of 2008 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm | anywhere | no | no | Table 1 |

Specification RI117, which the rule refers to for radar detection and
power control, could not be fetched. The table is Germany's (`EU.md`).

## Syria (SY)

SyTRA. Regulation on short-range devices, decision 18 of 2020-03-14, p.
8, "Wideband data transmission systems" (https://sytpra.gov.sy, L1.pdf;
the full address in wireless-regdb's entry for SY).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | indoors | no | no | p. 8, 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | not named | not named | p. 8, 2 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | EN 301 893 | EN 301 893 | p. 8, 3 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm outdoors, 200 mW indoors | anywhere | EN 301 893 | EN 301 893 | p. 8, 4 |
| 5725 to 5875 | 149 to 165 | 200 mW, 23 dBm | indoors | not named | not named | p. 8, 5 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 23 dBm; radar detection on 52 to 64 and 100 to
144.

The table is the UK's (`GB.md`), which has the same limits. The firmware
had no channels for Syria.

## The United Arab Emirates (AE)

TDRA. Regulations for Ultra-Wide Band and Short Range Devices, version
4.0 of 2020-12-21, "Wireless Access Systems"
(https://tdra.gov.ae/-/media/About/regulations-and-ruling/EN/UWB-and-SRD-Regs-V4-0-pdf.ashx).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | not named | not named | p. 11 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm with TPC, 20 without | not restricted | EN 301 893 | yes | p. 11 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm with TPC and DFS, 27 without TPC | not restricted | yes | yes | p. 11, 12 |
| 5725 to 5875 | 149 to 165 | 4 W, 36 dBm on 20 MHz; 2 W on 10 MHz (EN 302 502) | not restricted | EN 302 502 | EN 302 502 | p. 12 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

The text does not name 40 and 80 MHz channels on 149 to 165; they have
the same limit.
