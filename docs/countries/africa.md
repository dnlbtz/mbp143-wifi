# Africa

Revision 0 of the tables BF, BW, CV, DZ, EG, GH, KE, MA, MU, MZ, NA, NE,
NG, RE, RW, SZ, TG, TN, TZ, UG, YT, ZA and ZW, as
`firmware/clmPatch.txt` writes them, and where each value comes from.
The regulations were read on 2026-12-25. Where a rule has several device
classes, the table takes the highest limit, and the limit with power
control (TPC) where that is higher; "written" is what the table holds,
as EIRP. An entry holds at most 31.75 dBm; limits above it are written
as that, and the chip reaches less.

## Algeria (DZ)

The licence conditions for Internet providers, Journal officiel no. 66
of October 2022, annex on Wi-Fi (https://www.arpce.dz/fr/file/i4k1s9).
ANF's decision 15-03 of 2015-12-31 (Wi-Fi on 5150 to 5350 and 5470 to
5670 MHz, indoors and outdoors) could not be fetched: anf.dz does not
answer from here.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | outdoors named | no | no | annex, p. 8 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | annex, p. 8 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | anywhere | not named | not named | annex, p. 8 |
| 5470 to 5670 | 100 to 128 | not named | anywhere | yes | not named | https://anf.dz/documents/reglementation/ar/decisions/51-5350.pdf, a search engine's summary |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm; radar
detection on 52 to 64.

Channels 100 to 128 are allowed as well, but no power was found for
them, so they are left out.

## Botswana (BW)

BOCRA, Guidelines for short range devices, February 2022
(https://www.bocra.org.bw/sites/default/files/documents/Annexure_3.3.2A_SRDs_Guidelines_Feb_2022.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | table, p. 20, 21 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | 52 to 64 | 52 to 64 | table, p. 20, 21; EN 301 893 |
| 5470 to 5725 | 100 to 144 | 250 mW ERP, 26.1 dBm | anywhere | yes | yes | table, p. 20, 21; EN 301 893 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm, point to multipoint; 2 W, 33 dBm, mesh and access point to multipoint | anywhere | EN 302 502 | EN 302 502 | table, p. 20, 21, "incl. Wi-Fi in laptops, cell phones" |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 26.25 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100
to 144.

250 mW ERP is 26.1 dBm EIRP; written is the next step above.

## Burkina Faso (BF)

ARCEP, décision 2025-011 of 2025-03-21 on low-power, short-range devices
(https://www.arcep.bf/download/decision-21-03-2025-n011/; read in the
copy
https://ib-lenhardt.com/media/pages/news/new-frequency-allocation-plan-and-srd-decision/81c50e3eb7-1747316590/4236847696_03-24-decision-conseil-appareils-a-faible-portee-1.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | annex, p. 14 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors, outdoors limited | no | no | annex, p. 14, 15 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | yes | yes | annex, p. 15 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | yes | yes | annex, p. 15 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | annex, p. 13 |

The table is Germany's (`EU.md`).

## Cape Verde (CV)

ARME, Quadro Nacional de Atribuição de Frequências 2026, approved by
Deliberação 09/CA/2026 of 2026-02-19
(https://www.arme.cv/index.php/arme/documentacao/send/541-qnaf-2026/1925-qnaf-quadro-nacional-frequencias).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | table, 2400 to 2483.5 MHz, notes |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors, outdoors limited | no | no | table, 5150 to 5250 MHz, notes |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | not named | not named | table, 5250 to 5350 MHz, notes |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | not named | not named | table, 5470 to 5725 MHz, notes |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | table, 5725 to 5875 MHz, notes |

The table is Germany's (`EU.md`).

## Egypt (EG)

NTRA, short range devices regulation, June 2021
(https://tra.gov.eg/wp-content/uploads/2021/06/EGY-NTRA-June21-SRD.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | table 4, p. 10 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | anywhere | no | no | table 4, p. 10 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | anywhere | yes | yes | table 4, p. 10 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm; radar
detection on 52 to 64.

Newer versions of 2022 and 2024 exist; they could not be read.

## Eswatini (SZ)

ESCCOM, Notice 10/2024, Guidelines on the use of licence exempt spectrum
bands
(https://esccom.org.sz/publications/notices/docs/Notice%2010%20Guidelines%20on%20The%20Use%20of%20Licence%20Exempt%20Spectrum%20Bands%20in%20Eswatini.pdf,
in the Wayback Machine).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | annex, wideband data, EN 300 328 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | yes | yes | p. 64, refers to ECC/DEC/(04)08 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | yes | yes | p. 65, refers to ECC/DEC/(04)08 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | annex, non-specific SRD |

The table is Germany's (`EU.md`).

## Ghana (GH)

NCA, Type approval guidelines of 2015-05-26
(https://nca.org.gh/wp-content/uploads/2021/11/Type-Approval-Revised-Guidelines-2015-Final-Revised2.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | tables, p. 43, 44 |
| 5150 to 5350 | 36 to 64 | 100 mW, 20 dBm | not named | not named | not named | tables, p. 43, 44 |
| 5470 to 5725 | 100 to 140 | 100 mW, 20 dBm | not named | not named | not named | tables, p. 43, 44 |
| 5725 to 5825 | 149 to 161 | 100 mW, 20 dBm | not named | not named | not named | tables, p. 43, 44 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 20 dBm, 100 to 140
at 20 dBm, 149 to 161 at 20 dBm; radar detection on 52 to 64 and 100 to
140.

From a type approval table of 2015; a rule on the use of Wi-Fi was not
found.

## Kenya (KE)

CA, Guidelines on the use of radiofrequency spectrum by short range
devices, 2022
(https://www.ca.go.ke/sites/default/files/2023-06/Guidelines-on-the-Use-of-Radiofrequency-Spectrum-by-Short-Range-Devices-2022.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 2 W, 33 dBm | anywhere | no | no | 5.6 f), 5.8 h), "WAS such as Wi-Fi" |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | yes | yes | 5.8 i) |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | yes | yes | 5.8, p. 19 |
| 5725 to 5875 | 149 to 165 | 2 W in any 10 MHz, 23 dBm/MHz: 36 dBm in 20 MHz | anywhere | yes | yes | 5.8 k) |

Written: 2.4 GHz 1 to 13 at 33 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

2 W in any 10 MHz is read as 36 dBm in 20 MHz.

## Mauritius (MU)

ICTA, "Equipment not subject to licence"
(https://www.icta.mu/documents/2021/10/conditions_no_licence.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | p. 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | p. 1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | not named | not named | p. 1 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | not named | not named | p. 1 |
| 5725 to 5850 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | p. 1 |

The table is Germany's (`EU.md`).

## Mayotte (YT)

French law applies, with the EU's decisions; the table is Germany's
(`EU.md`).

## Morocco (MA)

ANRT, décision 07/21 of 2021-05-07 changing 07/2020 on low-power,
short-range installations, annex 5
(https://www.anrt.ma/sites/default/files/decision_a2fp_-vf-_mod_07.05.2021.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | indoors | no | no | annex 5, p. 8 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | annex 5, p. 8 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | yes | yes | annex 5, p. 8 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm; radar
detection on 52 to 64.

The table is Egypt's, which has the same limits.

## Mozambique (MZ)

INCM, draft of the Norma de Equipamentos de Baixa Potência, May 2025
(https://www.incm.gov.mz/index.php/sala-de-imprensa/consultas-publicas/docs-de-consulta-publica/355-proposta-da-norma-de-equipamentos-de-baixa-potencia/file,
in the Wayback Machine).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W output, 6 dBi: 36 dBm | anywhere | no | no | articles 13, 16 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | yes | 5 GHz articles, p. 14 to 16 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | yes | yes | the same |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm (250 mW output) | anywhere | yes | yes | the same |
| 5725 to 5850 | 149 to 165 | 1 W output, 6 dBi: 36 dBm | anywhere | no | no | articles 13, 16 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

From a draft of May 2025; the text as adopted was not found.

## Namibia (NA)

CRAN, General Notice 161, Government Gazette 8060 of 2023-04-03,
Annexure B "Radio apparatus exempt from spectrum license"
(https://www.lac.org.na/laws/2023/8060.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | Annexure B, p. 19 to 21 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | 52 to 64 | 52 to 64 | Annexure B, p. 19 to 21; EN 301 893 |
| 5470 to 5725 | 100 to 144 | 250 mW ERP, 26.1 dBm | anywhere | yes | yes | Annexure B, p. 19 to 21; EN 301 893 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm, point to multipoint; 2 W, 33 dBm, mesh and access point to multipoint | anywhere | EN 302 502 | EN 302 502 | Annexure B, p. 19 to 21, "incl. Wi-Fi in laptops, cell phones" |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 26.25 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100
to 144.

The table is Botswana's, which has the same limits.

## Niger (NE)

ARCEP, Prescriptions techniques d'interfaces radioélectriques of
2026-05-11, IR A2FP-A2 01 to 04
(https://arcep.ne/wp-content/uploads/2026/05/Prescriptfions-Techniques-dinterfaces-radioelectriques-1.pdf),
a scan with a text layer.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | IR A2FP-A2 01, p. 12 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | not named | no | no | IR A2FP-A2 02, p. 13 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | not named | EN 301 893 | yes | IR A2FP-A2 02, p. 13 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | not named | EN 301 893 | yes | IR A2FP-A2 03, p. 14 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 140
at 30 dBm; radar detection on 52 to 64 and 100 to 140.

Channels 149 to 165 need an authorisation.

## Nigeria (NG)

NCC, Guidelines on the use of 5.2 to 5.9 GHz (file of 2009)
(https://ncc.gov.ng/media/222/view) and on short range devices (file of
2018) (https://ncc.gov.ng/media/239/view).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | media/239 |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm | indoors | no | no | media/239, p. 13, HIPERLAN |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm | indoors; outdoors with a mask above 200 mW | yes | yes | media/239, p. 13; media/222, p. 3 and table |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm (1 W output) | anywhere | yes | yes | media/222, table |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 30 dBm, 149 to 165
at 36 dBm; radar detection on 52 to 64.

Channels 100 to 144 are licensed, not for Wi-Fi.

## Rwanda (RW)

RURA, Regulation 014/R/SM-ICT/RURA/2021 of 2021-05-04 on unlicensed and
light licensed bands
(https://www.rura.rw/fileadmin/user_upload/RURA/Documents/Sectors/ICT/Regulatory_Instruments/ICT_Regulations_and_Guidelines/regulation_governing_the_use_of_the_unlicensed_and_light_licensed_frequency_bands__May_2021.pdf),
and Guidelines 008/G/R/SM-ICT/RURA/2019 of 2019-11-15 on short range
devices (Wayback Machine, a scan).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | 2021, appendix 1; 2019, p. 14 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors (2019) | yes | yes | 2021, appendix 1; 2019, p. 14 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm | not named | yes | yes | 2021, appendix 1 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm (2019) | anywhere | yes | yes | 2019, p. 14; see below |
| 5725 to 5875 | 149 to 165 | 1 W, 30 dBm (2019), SRD | anywhere | no | no | 2019, p. 15; see below |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 30 dBm; radar detection
on 52 to 64 and 100 to 144.

The free 1 W on channels 100 to 165 is from the guidelines of 2019.
Since 2021 these bands are light licensed for networks, at 37 dBm;
whether the free 1 W still holds is not settled by the texts.

## Réunion (RE)

French law applies, with the EU's decisions; the table is Germany's
(`EU.md`).

## South Africa (ZA)

ICASA, Radio Frequency Spectrum Regulations, Annexure B as substituted
by Notice 1822, Government Gazette 48643 of 2023-05-23
(https://www.gov.za/sites/default/files/gcis_document/202305/48643gon1822.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | Annexure B, p. 11, 12 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | anywhere | no | no | p. 13; ECC/DEC/(04)08 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | anywhere | yes | yes | p. 13; SANS 301 893 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | yes | yes | p. 14; SANS 301 893 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | p. 14 |

36 dBm on 149 to 165 is for fixed broadband, not written. The table is
Germany's (`EU.md`).

## Tanzania (TZ)

TCRA, Minimum technical specifications for short range devices,
TCRA/TS015 version 1.0 of June 2024
(https://address.tcra.go.tz/uploads/documents/sw-1719952895-Minimum%20Technical%20Specifications%20for%20Short%20Range%20Devices%20(SRD),%20June%202024.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | table, 2400 to 2483.5 MHz, WAS/RLANs |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | 52 to 64 | 52 to 64 | table, p. 24, EN 301 893 |
| 5470 to 5725 | 100 to 144 | 250 mW, 24 dBm | anywhere | yes | yes | table, p. 24, EN 301 893 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | anywhere | EN 302 502 | EN 302 502 | table, p. 25, "incl. Wi-Fi in laptops, cell phones" |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 24 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

The version of 2022 had 1 W on 100 to 144.

## Togo (TG)

ARCEP, décision 226/ARCEP/DG/22 of 2022-12-30 on short-range devices
(https://arcep.tg/wp-content/uploads/2022/12/Decision-226-22-Determinant-les-categories-et-conditions-techniques-dexploitation-des-appareils-de-faible-puissance-et-de-faible-portee.pdf),
a scan.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | annex, section 9, p. 20 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | anywhere | yes | yes | annex, section 9, p. 20 |
| 5470 to 5850 | 100 to 165 | 1 W, 30 dBm | anywhere | yes | yes | annex, section 9, p. 20 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

The rule asks for radar detection on 36 to 48 and 149 to 165 too, which
the firmware does not do there.

## Tunisia (TN)

Order on low-power, short-range devices, Journal officiel no. 41 of
2023-04-25, p. 1304, 1305
(https://anf.tn/sites/default/files/2025-07/Arr%C3%AAt%C3%A9_SRD_2023_Arabe.pdf);
last changed 2024-12-10, which adds only 5925 to 6425 MHz.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | indoors, range 100 m | no | no | annex, p. 1305 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors, range 100 m | 52 to 64 | 52 to 64 | annex, p. 1305, EN 301 893 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm; radar
detection on 52 to 64.

The table is Egypt's, which has the same limits.

## Uganda (UG)

UCC, Guidelines for the use of the 5 GHz band, April 2022
(https://www.ucc.co.ug/wp-content/uploads/2023/10/UCC-Guidelines-for-the-Use-of-5GHz-Band-in-Uganda.pdf,
in the Wayback Machine).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 20 dBm assumed |  |  |  | not named |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | section 8 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | yes | yes | section 8 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | yes | yes | section 8, block B |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | anywhere | not named | not named | section 8, block C, notes 7 and 8 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

More than 1 W on 149 to 165 needs an authorisation.

## Zimbabwe (ZW)

POTRAZ, notice of May 2011 on 2.4 and 5 GHz short-range devices
(https://groups.google.com/group/village-telco-dev/attach/929a63b8dfe4b0af/POTRAZ-wi-fi-notice-may%202011-directive-rev2011.pdf?part=0.1,
a copy sent to a mailing list; not found at potraz.gov.zw).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | 2, table (a) |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | yes | yes | 2, table (b) |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | yes | yes | 2, table (c) |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 140
at 30 dBm; radar detection on 52 to 64 and 100 to 140.

The table is Niger's, which has the same limits.
