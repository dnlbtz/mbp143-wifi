# Oceania and the southern islands

Revision 0 of the tables AS, AU, CX, FM, GU, MP, NC, NF, NZ, PF, PG, TF,
TO, UM, VU, WF and WS, as `firmware/clmPatch.txt` writes them, and where
each value comes from. The regulations were read on 2026-12-25. Where a
rule has several device classes, the table takes the highest limit, and
the limit with power control (TPC) where that is higher; "written" is
what the table holds, as EIRP. An entry holds at most 31.75 dBm; limits
above it are written as that, and the chip reaches less.

## American Samoa (AS)

The Communications Act counts the territories as United States (47 USC
153(58)), so 47 CFR Part 15 applies there; the table is the US table
(`US.md`).

## Australia (AU)

ACMA, Radiocommunications (Low Interference Potential Devices) Class
Licence 2025, F2025L01047, in force since 2025-10-01
(https://www.legislation.gov.au/F2025L01047/asmade/2025-09-05/text/original/pdf).
The Radiocommunications Act 1992 extends to all external Territories
(https://www.legislation.gov.au/C2004A04465/2024-04-09, section 15), so
CX and NF have the same limits; CC and HM too, without channels in the
firmware.

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 25 mW per 3 kHz | anywhere | no | no | digital modulation, item 7, clause 43 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | no | RLAN, item 10, clause 45 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; 10 mW/MHz | indoors | yes | above 100 mW | item 11, clause 46 |
| 5470 to 5600, 5650 to 5725 | 100 to 116, 132 to 144 | 1 W, 30 dBm; 50 mW/MHz | anywhere | yes | above 500 mW | item 12, clause 47 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 25 mW per 3 kHz | anywhere | no | no | item 9, clause 43 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 116
at 30 dBm, 132 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 116 and 132 to 144.

36 to 48 has 1 W only for antennas that send little upwards, which a
laptop's do not; 200 mW is written.

## Christmas Island (CX)

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 116
at 30 dBm, 132 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 116 and 132 to 144.

Australia's rules and table.

## French Polynesia (PF)

Annex 7 of the French frequency table, as for New Caledonia; a decision
of French Polynesia's own was not found. The table is Germany's
(`EU.md`).

## The French Southern Territories (TF)

Annex 7 of the French frequency table, as for New Caledonia. The table
is Germany's (`EU.md`).

## Guam (GU)

The Communications Act counts the territories as United States (47 USC
153(58)), so 47 CFR Part 15 applies there; the table is the US table
(`US.md`).

## Micronesia (FM)

Department of Transportation, Communications and Infrastructure, radio
communications regulations, chapter 5
(https://tci.gov.fm/documents/communications/regulations/fsmc-title21-ch05.pdf,
undated).

Devices that conform to 47 CFR Part 15 need no licence; the table is the
US table (`US.md`).

## New Caledonia (NC)

The national frequency table's annex 7 gives the limits for low-power
devices. In ITU region 3 the territory's own decisions come first; where
there are none, the annex's limits hold (TNRBF of 2025-04-18, annex 7,
introduction,
https://www.anfr.fr/fileadmin/mediatheque/documents/tnrbf/TNRBF_2025-04-18.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | annex 7, 3.a |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors, outdoors limited (NC: indoors) | no | no | annex 7, 3.b; NC: the sheet below |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | yes | yes | the same |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | anywhere | yes | yes | the same |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | annex 7, band 61 |

The table is Germany's (`EU.md`).

## New Zealand (NZ)

RSM, Radiocommunications Regulations (General User Radio Licence for
Short Range Devices) Notice 2022, 2022-go3100, in force since 2022-08-01
(https://gazette.govt.nz/notice/id/2022-go3100, read in the Wayback
Machine's copy of 2023-08-03: the gazette refuses automated clients);
RSM still lists it as the current one
(https://www.rsm.govt.nz/about/publications/gazette-notices/general-user-radio-licence-gurl-notices).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 6 dBW, 36 dBm | anywhere | no | no | 3, condition 13 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm (to 1 W under a mask) | anywhere | no | no | 3, condition 17 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm (to 1 W under a mask) | anywhere | yes | yes, else 3 dB less | 3, condition 17 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW conducted, 50 mW/MHz | anywhere | yes | yes, else 3 dB less | 3, condition 18 |
| 5725 to 5875 | 149 to 165 | 6 dBW, 36 dBm | anywhere | no | no | 3, condition 13 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

36 to 64 has 1 W only for antennas that send little upwards, which a
laptop's do not; 200 mW is written.

## Norfolk Island (NF)

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 116
at 30 dBm, 132 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 116 and 132 to 144.

Australia's rules and table.

## The Northern Mariana Islands (MP)

The Communications Act counts the territories as United States (47 USC
153(58)), so 47 CFR Part 15 applies there; the table is the US table
(`US.md`).

## Papua New Guinea (PG)

NICTA, Radiocommunications (Low Interference Potential Devices) Class
Licence 2026, revision of 2026-05-19, in force on gazettal; it adopts
Australia's class licence of 2025 with small changes
(https://www.nicta.gov.pg/wp-content/uploads/NICTA-LIPD-or-SRD-Minimum-Requirements-2026.pdf,
2 and 4 (2)).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 25 mW per 3 kHz | anywhere | no | no | item 59 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | no | item 61 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; 10 mW/MHz | indoors | yes | above 100 mW | item 62 |
| 5470 to 5600, 5650 to 5725 | 100 to 116, 132 to 144 | 1 W, 30 dBm; 50 mW/MHz | anywhere | yes | above 500 mW | item 63 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 25 mW per 3 kHz | anywhere | no | no | item 60 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 116
at 30 dBm, 132 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 116 and 132 to 144.

The table is Australia's, whose class licence the text adopts. Whether
the revision of 2026 has been gazetted was not found.

## Samoa (WS)

Office of the Regulator. Spectrum Management Policy and Guidelines,
guideline 13
(https://www.regulator.gov.ws/images/Policies/SpectrumManagementPolicyandGuidelines.pdf);
National Frequency Allocation Table 2017, the table and annex D
(https://www.regulator.gov.ws/images/Spectrum/NATIONAL-FREQUENCY-ALLOCATION-TABLE-2017.pdf);
Radio Spectrum Fees Regulations 2007, note 6
(https://www.regulator.gov.ws/images/Regulations/Radio-Spectrum-Fees-Regulations-2007.pdf).

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm; radar detection on 52 to 64 and 100 to 144.

The regulator's texts contradict each other. Written is the frequency
table of 2017 on 5 GHz and 20 dBm of the spectrum policy on 2.4 GHz;
other texts say 10 to 25 mW, or 4 W.

## Tonga (TO)

Communications Radio Spectrum Rules 2019, rule 5 and schedules 2 and 3
(https://www.paclii.org/to/legis/sub_leg/ca2015crsr2019550.pdf, read in
the Wayback Machine's copy of 2024-12-17: paclii.org refuses automated
clients).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 25 mW per 3 kHz | anywhere | no | no | schedule 3, item 53 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | no | item 50 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; 10 mW/MHz | indoors | yes | yes, else 100 mW | item 51 |
| 5470 to 5600, 5650 to 5725 | 100 to 116, 132 to 144 | 1 W, 30 dBm; 50 mW/MHz | anywhere | yes | yes, else 500 mW | item 55 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 25 mW per 3 kHz | anywhere | no | no | item 54 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 116
at 30 dBm, 132 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 116 and 132 to 144.

The table is Australia's, which has the same limits.

## The US Minor Outlying Islands (UM)

The Communications Act counts the territories as United States (47 USC
153(58)), so 47 CFR Part 15 applies there; the table is the US table
(`US.md`).

## Vanuatu (VU)

TRBR, General User Radio Licence (GURL) Guideline for short-range
devices, December 2019, chapter 10
(https://www.trbr.vu/attachments/article/794/trbr_general_user_radio_licence_guideline_for_short_range_device_in_vanuatu.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W conducted, 4 W: 36 dBm | anywhere | no | no | 10.5 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | indoors | 52 to 64 | no | 10.5, 10.3.1 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; 250 mW conducted, 50 mW/MHz | anywhere | yes | yes, else 3 dB less | 10.5, note 1 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, SRD | anywhere | no | no | chapter 1, row 32 |

Written: 2.4 GHz 1 at 24 dBm, 2 to 10 at 36 dBm, 11 at 22 dBm, 12 at 19
dBm, 13 at 15 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 140 at 30 dBm, 149
to 165 at 14.5 dBm; radar detection on 52 to 64 and 100 to 140.

Germany's 5 GHz limits (`EU.md`) and the US limits on 2.4 GHz (`US.md`),
whose rule the guideline adopts.

## Wallis and Futuna (WF)

Annex 7 of the French frequency table, as for New Caledonia. The table
is Germany's (`EU.md`).
