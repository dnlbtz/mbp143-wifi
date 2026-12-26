# Asia

Revision 0 of the tables BN, BT, CN, HK, ID, IN, JP, KR, LK, MM, MO, MV,
MY, NP, PH, PK, SG, TH and VN, as `firmware/clmPatch.txt` writes them,
and where each value comes from. The regulations were read on
2026-12-25. Where a rule has several device classes, the table takes the
highest limit, and the limit with power control (TPC) where that is
higher; "written" is what the table holds, as EIRP. An entry holds at
most 31.75 dBm; limits above it are written as that, and the chip
reaches less.

## Bhutan (BT)

BICMA, National Radio Rules and Regulations 2021, short-range annex
(https://ib-lenhardt.com/assets/pdf/archive/National_Radio_Rules_and_Regulations_2021.pdf,
a test laboratory's copy), and Guidelines for Operation of ISM Frequency
Band, 2017
(https://www.bicma.gov.bt/data/publications/rules-regulations-guidelines/Guidelines_for_Operation_of_ISM_Frequency_Band_2017.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm; 10 mW/MHz | anywhere | no | no | rules, 4.3, Table 15, A |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | as ECC/DEC/(04)08 | no | no | rules, ECC/ERC deliverables, e1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | as ECC/DEC/(04)08 | yes | yes | rules, e1 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm | as ECC/DEC/(04)08 | yes | yes | rules, e2 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm, general short-range devices | anywhere | no | no | rules, non-specific devices, J; guidelines, item 7 |

On 5 GHz the rules name the European decision ECC/DEC/(04)08; its limits
are written. The table is Germany's (`EU.md`).

## Brunei (BN)

AITI, Code of Practice on Technical Specifications for Short Range
Devices, undated
(https://www.aiti.gov.bn/media/qjchjoni/code-of-practice-for-srd.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm; to 200 mW "on exceptional basis" | anywhere | no | no | Table 1, items 14, 15 |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm | anywhere | no | no | item 16 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm | anywhere | yes | yes | item 16 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | yes | yes | item 17 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm; to 4 W "on exceptional basis" | anywhere | no | no | item 18 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 30 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

## China (CN)

MIIT, notice 工信部无〔2021〕129号 of 2021-09-08 with two annexes, in force
since 2022-01-01 (a copy with the annexes on e2e.ti.com, `CN-129.pdf`;
the text also at beijing.gov.cn).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 20 dBm, 10 dBm/MHz; 27 dBm, 17 dBm/MHz with antennas of 10 dBi and more | anywhere | no | no | annex 1, one, (2), (3) |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 dBm/MHz | indoors, not in cars | no | no | annex 1, 5100 MHz; notice, one |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm with TPC, 20 without; 10 dBm/MHz | indoors, not in cars | yes | yes | annex 1, 5100 MHz; notice, four |
| 5725 to 5850 | 149 to 165 | 2 W, 33 dBm; 19 dBm/MHz | anywhere | no | no | annex 1, 5800 MHz |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 149 to 165
at 33 dBm; radar detection on 52 to 64.

Channels 100 to 144 are not allowed.

## Hong Kong (HK)

OFCA, HKCA 1039 issue 7 of August 2024
(https://www.ofca.gov.hk/filemanager/ofca/en/content_401/hkca1039.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W peak, 36 dBm | anywhere | no | no | 2.1 (a), (b) |
| 5150 to 5250 | 36 to 48 | 200 mW peak, 23 dBm | indoors; in road vehicles by a footnote | no | no | 2.1 (a), (b), footnote 1 |
| 5250 to 5350 | 52 to 64 | 200 mW peak, 23 dBm | indoors | as the named standards | as the named standards | 2.1 (a), (b), 2.3 |
| 5470 to 5725 | 100 to 144 | 1 W peak, 30 dBm | anywhere | yes | as the named standards | 2.1 (b), 2.3 |
| 5725 to 5850 | 149 to 165 | 4 W peak, 36 dBm | anywhere | no | no | 2.1 (b) |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

## India (IN)

Ministry of Communications, Use of Wireless Access System including
Radio Local Area Network in 5 GHz band (Exemption from Licensing
Requirement) Rules 2018, G.S.R. 1048(E)
(https://www.legitquest.com/act/use-of-wireless-access-system-including-radio-local-area-network-in-5-ghz-band-exemption-from-licensing-requirement-rules-2018/9F5A,
a legal database's copy); 2.4 GHz: G.S.R. 45(E) of 2005-01-28 as TRAI
cites it
(https://www.trai.gov.in/sites/default/files/2024-09/Consultation_Paper_on__CTS_%2026.12.2011_0.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W output, 4 W radiated: 36 dBm | anywhere | no | no | TRAI, 2.2 |
| 5150 to 5250 | 36 to 48 | 1 W conducted, 17 dBm/MHz, up to 6 dBi: 36 dBm | anywhere | no | no | rule 3 (i) |
| 5250 to 5350 | 52 to 64 | 250 mW conducted or 11 dBm + 10 log B, up to 6 dBi: 30 dBm | anywhere | "and or" | "and or"; not below 500 mW | rule 3 (iv) |
| 5470 to 5725 | 100 to 144 | the same: 30 dBm | anywhere | "and or" | "and or" | rule 3 (iv) |
| 5725 to 5875 | 149 to 165 | 1 W conducted, 30 dBm in 500 kHz, up to 6 dBi: 36 dBm | anywhere | no | no | rule 3 (v) |

The table is Colombia's (`CO.md`): the 5 GHz rules are nearly word for
word the FCC's. The 2.4 GHz rule was read only as the regulator TRAI
quotes it.

## Indonesia (ID)

Komdigi, Permen 2 Tahun 2025, which changes Permen Kominfo 2 Tahun 2023
on class licences, annex II, RLAN
(https://jdih.komdigi.go.id/produk_hukum/unduh/id/949/t/peraturan+menteri+komunikasi+dan+digital+nomor+2+tahun+2025).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 500 mW, 27 dBm indoors; 4 W, 36 dBm outdoors, 20 MHz only | anywhere | no | no | annex II, RLAN table, no. 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | no. 2 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | access points | no | no. 3); DFS (the draft standard of 2024-12 |
| 5725 to 5825 | 149 to 161 | 200 mW, 23 dBm indoors; 4 W, 36 dBm outdoors, 20 MHz only | anywhere | no | no | no. 5 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 23 dBm, 149 to 161
at 36 dBm; radar detection on 52 to 64.

36 dBm is for access points outdoors at 20 MHz, and is what the 20 MHz
channels have. 40 and 80 MHz channels have the indoor limits, 27 dBm on
2.4 GHz and 23 on 5 GHz. Channels 100 to 144 are not allowed.

## Japan (JP)

MIC, 無線設備規則 (Radio Equipment Regulations), articles 49-20 and 49-20-2
(https://laws.e-gov.go.jp/api/1/lawdata/325M50080000018).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 10 mW/MHz conducted to 26 MHz width, 5 to 40 MHz, with 2.14 dBi: 25 dBm | anywhere | no | no | 49-20, item 1, c, d |
| 2471 to 2497 | 14 | 10 mW/MHz conducted with 2.14 dBi, spread spectrum only | anywhere | no | no | 49-20, item 2 |
| 5150 to 5250 | 36 to 48 | 10, 5, 2.5 mW/MHz at 20, 40, 80 MHz: 200 mW, 23 dBm | indoors | no | no | 49-20, item 3 |
| 5250 to 5350 | 52 to 64 | the same with TPC, half without: 23 dBm | indoors | yes | yes | 49-20, item 3 |
| 5470 to 5730 | 100 to 144 | 50, 25, 12.5 mW/MHz at 20, 40, 80 MHz: 1 W, 30 dBm | anywhere | yes | yes | 49-20, item 3 |

Written: 2.4 GHz 1 to 13 at 25.25 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to
144 at 30 dBm; radar detection on 52 to 64 and 100 to 144.

200 mW and an antenna gain of 2.14 dBi are 25.1 dBm on 2.4 GHz; written
is the next step above. Channel 14 is for the DSSS rates (802.11b) only,
at the 19.5 dBm Broadcom's table has. Channels 149 to 165 are not
allowed.

## Macao (MO)

Despacho do Chefe do Executivo 64/2024, Boletim Oficial 16/2024 of
2024-04-15, category 1.8
(https://web.archive.org/web/2024/https://images.io.gov.mo/bo/i/2024/16/despce-64-2024.pdf);
the notes are in 198/2014
(https://web.archive.org/web/2018/https://bo.io.gov.mo/bo/i/2014/28/despce.asp).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 200 mW, 23 dBm | note f | no | no | 1.8 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | note f | not named | not named | 1.8 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | note f | not named | not named | 1.8 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | note f | no | no | 1.8 |

Written: 2.4 GHz 1 to 13 at 23 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

The table is Singapore's, which has the same limits. They hold within
one property. The order does not name radar detection; the firmware does
it on 52 to 144 all the same.

## Malaysia (MY)

MCMC, Class Assignment No. 2 of 2025, in force since 2025-06-24
(https://web.archive.org/web/2025/https://www.mcmc.gov.my/skmmgovmy/media/General/pdf2/Class-Assignment-No-2-of-2025.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2500 | 1 to 13 | 500 mW, 27 dBm | anywhere | no | no | Table 2-1, item 13 |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm indoors; 200 mW, 23 dBm outdoors | anywhere | no | no | items 14, 15 |
| 5250 to 5350 | 52 to 64 | 1 W and 10 mW/MHz: 23 dBm in 20 MHz, 26 in 40, 29 in 80 | indoors | yes | yes | item 16, (b) |
| 5470 to 5650 | 100 to 128 | 1 W and 10 mW/MHz: 23 dBm in 20 MHz, 26 in 40, 29 in 80 | anywhere | yes | yes | item 17, (b) |
| 5725 to 5875 | 149 to 165 | 1 W, 30 dBm | anywhere | no | no | item 18 |

Written: 2.4 GHz 1 to 13 at 27 dBm; 5 GHz 36 to 48 at 30 dBm, 52 to 64
at 23 dBm, 100 to 128 at 23 dBm, 149 to 165 at 30 dBm; radar detection
on 52 to 64 and 100 to 128.

10 mW/MHz gives 23 dBm at 20 MHz, 26 at 40 and 29 at 80 on channels 52
to 128; written so.

## The Maldives (MV)

TAM (now CAM), TS 100/2004-WLAN of June 2004
(https://www.cam.gov.mv/docs/tech_standards/TAM-TS-100-2004-WLAN.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | on site | no | no | 2.1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | on site | no | no | 2.1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm with TPC, 20 without | on site | yes | yes | 2.1 to 2.3 |
| 5725 to 5850 | 149 to 165 | 100 mW, 20 dBm | on site | no | no | 2.1 |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 149 to 165
at 20 dBm; radar detection on 52 to 64.

Channels 100 to 144 are not named in the text, which is from 2004.

## Myanmar (MM)

PTD, Technical Specifications for Short Range Devices
(https://myanmar-law-library.org/IMG/pdf/technical_specifications_of_short_range_device_srd_.pdf,
the file is of 2016).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2500 | 1 to 13 | 200 mW, 23 dBm, "Wireless LAN only" | anywhere | no | no | table, no. 25 |
| 5725 to 5875 | 149 to 165 | 1 W, 30 dBm; to 4 W with PTD's approval | anywhere | no | no | table, no. 26, note 1 |

Written: 2.4 GHz 1 to 13 at 23 dBm; 5 GHz 149 to 165 at 30 dBm; no radar
detection.

Channels 36 to 140 are not free; Broadcom's table had only these.

## Nepal (NP)

NTA, Radio Frequency Policy of Telecommunication Services 2080 (2023),
schedule 4, Table 4
(https://nepalitelecom.com/wp-content/uploads/2023/12/Radio-Frequency-Policy-of-Telecommunication-Services-2080.pdf,
a news site's copy).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W output, 4 W, 36 dBm | anywhere | no | no | Table 4, no. 1 |
| 5150 to 5350 | 36 to 64 | 1 W output, 4 W, 36 dBm | anywhere | no | no | Table 4, no. 2 |
| 5470 to 5650 | 100 to 128 | 1 W output, 4 W, 36 dBm | anywhere | no | no | Table 4, no. 2 |
| 5725 to 5825 | 149 to 161 | 1 W output, 4 W, 36 dBm | anywhere | no | no | Table 4, no. 2 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 36 dBm, 100 to 128
at 36 dBm, 149 to 161 at 36 dBm; radar detection on 52 to 64 and 100 to
128.

The text does not name radar detection; the firmware does it on 52 to
128 all the same.

## Pakistan (PK)

PTA, Framework for Wireless Local Area Network 2024
(https://www.pta.gov.pk/assets/media/2024-09-23-WLAN-Framework-Final-05-09-2024.pdf),
and Regulatory Framework for Short Range Devices, revised 2025-12-18
(https://www.pta.gov.pk/assets/media/2025-12-18-Revised-IoT-and-SRD-Framework-18-Dec-2025.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2500 | 1 to 13 | 1 W, 30 dBm | anywhere | no | no | WLAN framework, Table 1, no. 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | no | SRD framework, no. 26, annex A1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; 10 mW/MHz | indoors | yes | yes | annex A1; 52 has no DFS there |
| 5470 to 5725 | 100 to 140 | 200 mW, 23 dBm; 10 mW/MHz | 100 to 120 indoors, 124 to 140 anywhere | 100 to 120 | 100 to 120 | no. 27, annex A1 |
| 5725 to 5875 | 149 to 165 | 1 W, 30 dBm | anywhere | no | no | WLAN framework, no. 2; SRD framework, no. 28 |

Written: 2.4 GHz 1 to 13 at 30 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 140
at 23 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
140.

One rule gives 100 mW on 2.4 GHz, the one made for Wi-Fi 1 W; the higher
is taken.

## The Philippines (PH)

NTC, Memorandum Circular 03-05-2007, section 2
(https://legaldex.com/laws/frequency-bands-for-the-use-and-operation-of-short-range,
a legal database's copy), amended by 002-07-2024, whose table test
laboratories repeat
(https://www.sgs.com.tw/en/news-media-resources-content/page?id=1253).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | HIPERLANs and RLANs |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm | anywhere | not named | not named | the same |
| 5470 to 5850 | 100 to 144, 149 to 165 | 250 mW, 24 dBm | anywhere | not named | not named | the same |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 24 dBm, 149 to 165 at 24 dBm; radar detection on 52 to 64 and 100 to
144.

The text does not name radar detection; the firmware does it on 52 to
144 all the same.

## Singapore (SG)

IMDA, TS SRD issue 1 rev 3 of September 2023, Table 1
(https://www.imda.gov.sg/-/media/imda/files/regulation-licensing-and-consultations/ict-standards/telecommunication-standards/radio-comms/imdatssrd.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 200 mW, 23 dBm; 10 mW/MHz | anywhere | no | no | item 32e |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | anywhere | no | no | item 33a |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | anywhere | yes | yes | item 33a |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | yes | yes | item 34 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | anywhere | under EN 302 502 | under EN 302 502 | item 35 |

Written: 2.4 GHz 1 to 13 at 23 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

## South Korea (KR)

MSIT, notice 2026-9 on frequencies for licence-free stations
(https://www.law.go.kr/LSW/flDownload.do?flSeq=161548805), and the
technical standards, notice 2022-13, as a test report quotes them
(https://e2e.ti.com/cfs-file/__key/communityserver-discussions-components-files/968/WL18MODGI_5F00_KC-RF-report-_2800_1_2900_.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 10 mW/MHz conducted to 26 MHz width, 5 to 40 MHz, up to 6 dBi: 29 dBm | anywhere | no | no | test report, OFDM table); 10 mW/MHz (notice 2026-9 |
| 5150 to 5230 | 36 to 44 | 10, 5, 2.5 mW/MHz conducted at 20, 40, 80 MHz, up to 7 dBi: 30 dBm | anywhere | no | no | test report, item 1 a |
| 5230 to 5250 | 48 | 2.5 mW/MHz conducted to 40 MHz width, up to 7 dBi: 24 dBm | anywhere | no | no | test report, item 1 a, note |
| 5250 to 5350 | 52 to 64 | as 5150 to 5230: 30 dBm | anywhere | yes | above 25 mW/MHz | test report, item 1 e |
| 5470 to 5725 | 100 to 144 | the same: 30 dBm | anywhere | yes | above 25 mW/MHz | test report, item 1 a, e |
| 5725 to 5850 | 149 to 165 | the same: 30 dBm | anywhere | no | no | test report, item 1 a |

Written: 2.4 GHz 1 to 13 at 29 dBm; 5 GHz 36 to 44 at 30 dBm, 48 at 24
dBm, 52 to 64 at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 30 dBm;
radar detection on 52 to 64 and 100 to 144.

The limit follows the width: channel 48 has 24 dBm at 20 MHz, 46 at 40
MHz 27, 42 at 80 MHz 30. The firmware had no channels for South Korea.

## Sri Lanka (LK)

TRCSL, Radio Frequency Licensing (Exemption) Rules No. 01 of 2026,
Gazette Extraordinary 2476/43 of 2026-02-20
(https://www.trc.gov.lk/content_files/PG%207538%20(E)_Exemption%20Rules.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 200 mW, 23 dBm | inside one's premises | no | no | schedule, item 1 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | inside one's premises | no | no | schedule, item 1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | inside one's premises | yes | yes | schedule, item 1); DFS, TPC (outdoor guidelines, 5.1 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | inside one's premises | yes | yes | the same |
| 5725 to 5875 | 149 to 165 | 1 W, 30 dBm | inside one's premises | not named | not named | schedule, item 1 |

Written: 2.4 GHz 1 to 13 at 23 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

The table is Singapore's, which has the same limits. They hold on one's
own premises.

## Thailand (TH)

NBTC, draft of a notification on frequencies for general use
(https://cdnmedia.eurofins.com/corporate-eurofins/media/12149469/b01.pdf,
a test laboratory's copy); the same limits for the rules in force in the
APT survey of 2018
(https://www.apt.int/sites/default/files/APT-AWG-REP-07Rev.6__SRD_Report.docx,
"Technical Regulations in Thailand").

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2500 | 1 to 13 | 100 mW, 20 dBm | anywhere | no | no | draft, annex; survey |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors | no | no | draft, annex; survey |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm | indoors | not named | not named | draft, annex; survey |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | not named | not named | draft, annex; survey |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | anywhere | no | no | draft, annex; survey |

Written: 2.4 GHz 1 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

From a draft; a survey of 2018 gives the same limits for the rules in
force, which could not be read.

## Vietnam (VN)

Ministry of Information and Communications, Thông tư 08/2021/TT-BTTTT of
2021-10-14, appendix 10, in force since 2021-11-28
(https://luatminhkhue.vn/mang-noi-bo-khong-day-duoc-mien-giay-phep-su-dung-tan-so-vo-tuyen-dien-phai-dap-ung-dieu-kien-ky-thuat-va-khai-thac-gi.aspx,
a law firm's copy of the appendix, from the Wayback Machine).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 10 mW/MHz: 200 mW, 23 dBm in 20 MHz | anywhere | no | no | appendix 10 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors, in cars | no | no | appendix 10 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm with TPC, 20 without | anywhere | yes | yes | appendix 10 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm with TPC, 27 without; 50 mW/MHz | anywhere | yes | yes | appendix 10 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm; 50 mW/MHz | anywhere | no | no | appendix 10 |

Written: 2.4 GHz 1 to 13 at 23 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

The table is Singapore's, which has the same limits.
