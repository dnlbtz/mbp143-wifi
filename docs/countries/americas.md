# The Americas

Revision 0 of the tables AR, BM, BR, BZ, CA, CL, CR, CU, DO, EC, GF, GP,
HN, JM, KY, MF, MQ, MX, NI, PA, PE, PM, PR, PY, SR, TT, VE and VI, as
`firmware/clmPatch.txt` writes them, and where each value comes from.
The regulations were read on 2026-12-25. Where a rule has several device
classes, the table takes the highest limit, and the limit with power
control (TPC) where that is higher; "written" is what the table holds,
as EIRP. An entry holds at most 31.75 dBm; limits above it are written
as that, and the chip reaches less.

## Argentina (AR)

Ente Nacional de Comunicaciones (ENACOM). Shared use without
authorisation: Resolución 581/2018 of the Ministerio de Modernización
(https://argentina.gob.ar/normativa/314174_res581_pdf/archivo);
technical conditions: Resolución ENACOM 4653/2019, annex
IF-2019-39048876
(https://www.enacom.gob.ar/multimedia/normativas/2019/res4653.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | 4653/2019 annex 2.2.1.1; 581/2018 annex |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 50 mW conducted, 4 dBm/MHz | anywhere | no | no | annex 2.3 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW conducted, 11 dBm/MHz | anywhere | not asked for | not asked for | annex 2.4 |
| 5470 to 5600, 5650 to 5725 | 100 to 116, 132 to 144 | 1 W, 30 dBm; 250 mW conducted, 11 dBm/MHz | anywhere | not asked for | not asked for | annex 2.4 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | annex 2.5 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 to 116 at 30 dBm, 132 to 144 at 30 dBm, 149 to 165 at 36
dBm; radar detection on 52 to 64 and 100 to 116 and 132 to 144.

Channels 120 to 128 are kept free for weather radars. The text does not
mention radar detection; the firmware does it on 52 to 144 all the same.

## Belize (BZ)

Public Utilities Commission. General Authorization for Operation of
Equipment or Devices Utilizing the 900 MHz, 2.4 GHz and 5 GHz Radio
Frequency Bands, Order 1 of 2021
(https://puc.bz/wp-content/uploads/2021/05/PUC-Order-No.-1-of-2021-Telecommunications-Sector-FINAL-20210723.pdf)
(scanned; the 5 GHz table read from the page images, PDF pages 11 and
12).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | table for 2.4 GHz |
| 5150 to 5250 | 36 to 48 | 4 W, 36 dBm; 1 W conducted, clients 250 mW | anywhere; outdoors 21 dBm | no | no | table for 5 GHz |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW conducted | anywhere | yes, not for clients | from 27 dBm | table for 5 GHz |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW conducted | anywhere | yes, not for clients | from 27 dBm | table for 5 GHz |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | table for 5 GHz |

The FCC's limits, so the table is the US table (`US.md`).

## Bermuda (BM)

Regulatory Authority of Bermuda. Bluetooth & Wi-Fi Exemptions Memo, in
force 2025-02-14
(https://ib-lenhardt.com/media/pages/news/bermuda-exempts-bt-amp-wlan-only-devices/94db820c67-1751444372/645803022_680ba49e9dbd99418c366155_3997de287c38fef972253a1577f4ef6e_blutooth-wi-fi-exemption-memo.pdf,
a laboratory's copy; the same table on
https://www.ra.bm/licences/electronic-communications-licences/type-approvals).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2402 to 2480 | 1 to 13 | 1 W output power | not named | not named | not named | memo, table |
| 5180 to 5240 | 36 to 48 | 1 W output power | not named | not named | not named | memo, table |
| 5260 to 5320 | 52 to 64 | 250 mW output power | not named | not named | not named | memo, table |
| 5500 to 5700 | 100 to 140 | 250 mW output power | not named | not named | not named | memo, table |
| 5725 to 5875 | 149 to 165 | 1 W output power | not named | not named | not named | memo, table |

The memo's powers are the FCC's conducted ones, so the table is the US
table (`US.md`). The memo does not name channel 144, which the US table
has.

## Brazil (BR)

Anatel. Ato 14448 of 2017-12-04, items 10 and 11, as amended by Ato
14158 of 2025-10-01 (mandatory since 2026-04-06
(https://ib-lenhardt.com/news/anatel-act-14158-update-of-conformity-requirements))
(https://informacoes.anatel.gov.br/legislacao/atos-de-certificacao-de-produtos/2017/1139-ato-14448);
restricted bands: Resolução 680 of 2017, articles 7 and 8, Tabela I
(https://informacoes.anatel.gov.br/legislacao/resolucoes/2017/936-resolucao-680).

| band (MHz) | channels | conducted | density | EIRP (highest class) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W, 30 dBm | 8 dBm in 3 kHz | 36 dBm | anywhere | no | no | Ato 14448 10.3.2, 10.3.3, 10.5 |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm (access points); clients 24 dBm | 17 dBm/MHz; clients 11 | 36 dBm; outdoors at most 21 dBm above 30° elevation | anywhere | no | yes | Ato 14448 11.1.1, 11.1.3, 11.5 |
| 5250 to 5350 | 52 to 64 | 250 mW, 24 dBm | 11 dBm/MHz | 30 dBm | anywhere | yes | yes, else 27 dBm | Ato 14448 11.1.4, 11.5, 11.6 |
| 5470 to 5725 | 100 to 144 | 250 mW, 24 dBm | 11 dBm/MHz | 30 dBm | anywhere | yes | yes, else 27 dBm | Ato 14448 11.3, 11.5, 11.6 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | 8 dBm in 3 kHz | 36 dBm | anywhere | no | no | Ato 14448 10.1, 10.3.2, 10.5 |

Written: 2.4 GHz 1 at 24 dBm, 2 to 10 at 36 dBm, 11 at 22 dBm, 12 at 19
dBm, 13 at 15 dBm; 5 GHz 36 to 48 at 36 dBm, 52 to 64 at 30 dBm, 100 at
23 dBm, 104 to 136 at 30 dBm, 140 at 22.25 dBm, 144 at 30 dBm, 149 to
165 at 36 dBm; radar detection on 52 to 64 and 100 to 144.

The band edges on 36 to 144 are written as in the US table (`US.md`),
since the limit outside those bands is the same. Next to 5725 to 5850
MHz Brazil asks for less than the US, so channels 149 to 165 have the
full power.

## Canada (CA)

Innovation, Science and Economic Development Canada (ISED). RSS-247
Issue 4, "Digital Transmission Systems, Frequency Hopping Systems and
Licence-Exempt Local Area Network Devices", in place of Issue 3 of
August 2023, with Amendment 1
(https://ised-isde.canada.ca/site/spectrum-management-telecommunications/en/devices-and-equipment/radio-equipment-standards/radio-standards-specifications-rss/rss-247-digital-transmission-systems-dtss-frequency-hopping-systems-fhss-and-licence-exempt-local).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | RSS-247 6.3 (digital modulation), 6.5 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm, or 10 + 10 log B if less; 10 dBm/MHz | indoors, trains | no | no | RSS-247 7.3.1.1, 7.3.1.2 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW conducted, 11 dBm/MHz | anywhere; above 200 mW an elevation mask or a power reduction by firmware | yes | above 500 mW | RSS-247 7.3.2.2, 7.3.2.4 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW conducted, 11 dBm/MHz | anywhere | yes | above 500 mW | RSS-247 7.3.3.2, 7.3.3.3 b) |
| 5725 to 5850 | 149 to 165 | 1 W conducted with up to 6 dBi, 36 dBm | anywhere | no | no | RSS-247 7.3.4.3 |

Written: 2.4 GHz 1 at 24 dBm, 2 to 10 at 36 dBm, 11 at 22 dBm, 12 at 19
dBm, 13 at 15 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64 at 30 dBm, 100 at
23 dBm, 104 to 136 at 30 dBm, 140 at 22.25 dBm, 144 at 30 dBm, 149 at 22
dBm, 153 to 161 at 36 dBm, 165 at 26.5 dBm; radar detection on 52 to 64
and 100 to 144.

The band edges are written as in the US table (`US.md`). On 2.4 GHz that
is taken from the US: Canada's own list of restricted bands was not
read.

## The Cayman Islands (KY)

OfReg. Operating Parameters for Wireless Data Transmission (including
WiFi) Services, 2024-11-18
(https://ofreg.ky/viewPDF/documents/2024-11-19-16-28-50-OfReg-WiFi-Permitted-Parameters-V2.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 36 dBm: 47 CFR 15.247, or EN 300 328 | anywhere | no | no | (table); `US.md` |
| 5150 to 5350 | 36 to 64 | 36 and 30 dBm: 47 CFR 15.407, or EN 301 893 | as the US | as the US | as the US | (table); `US.md` |
| 5470 to 5725 | 100 to 144 | 30 dBm: 47 CFR 15.407, or EN 301 893 | anywhere | yes | yes | (table); `US.md` |
| 5725 to 5875 | 149 to 165 | 36 dBm: 47 CFR 15.407, or 25 mW under EN 300 440 | anywhere | no | no | (table); `US.md` |

Equipment that meets either the FCC's rules or the European ones needs
no licence. The FCC's are higher, so the table is the US table
(`US.md`).

## Chile (CL)

Subsecretaría de Telecomunicaciones (SUBTEL). Resolución exenta 1249 of
2026-07-03, the consolidated text of Resolución exenta 1985 of 2017
(short-range equipment), Diario Oficial 2026-07-10
(https://www.diariooficial.interior.gob.cl/publicaciones/2026/07/10/44496/01/2835626.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W, 30 dBm | anywhere | no | no | article 1 j.1 |
| 5150 to 5350 | 36 to 64 | 1 W, 30 dBm | anywhere | see below | no | article 1 j.1 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | see below | no | article 1 j.1 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | anywhere | see below | no | article 1 j.1 |

Written: 2.4 GHz 1 to 13 at 30 dBm; 5 GHz 36 to 64 at 30 dBm, 100 to 144
at 30 dBm, 149 to 165 at 30 dBm; radar detection on 52 to 64 and 100 to
144.

The text does not name radar detection; the firmware does it on 52 to
144 all the same.

## Costa Rica (CR)

MICITT, SUTEL. Decreto Ejecutivo 45769-MICITT of 2026-04-10, changing
the frequency plan (Decreto 44010-MICITT), the table of bands for free
use
(https://micitt.go.cr/sites/default/files/marco_juridico_legal/Decreto%20n.%C2%B0%2045769-MICITT%20MODIFICACI%C3%93N%20PARCIAL%20A%20LOS%20ART%C3%8DCULOS%204%2C%2014%2C%2015%20Y%2016%20DEL%20DECRETO.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2500 | 1 to 13 | 36 dBm; 30 dBm conducted | anywhere | not named | not named | Apéndice V, 2.3, table |
| 5150 to 5350 | 36 to 64 | 30 dBm; 24 dBm conducted | anywhere | not named | not named | same |
| 5470 to 5725 | 100 to 144 | 30 dBm; 24 dBm conducted | anywhere | not named | not named | same |
| 5725 to 5895 | 149 to 165 | 36 dBm; 30 dBm conducted | anywhere | not named | not named | same |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 30 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

The table is Peru's, which has the same limits.

## Cuba (CU)

MINCOM. Resolución 98 of 2019, the regulation for wireless networks on
2.4 and 5 GHz, articles 37 to 41
(https://www.mincom.gob.cu/sites/default/files/marcoregulatorio/r_98-19_reglamento_redes_inalambricas.pdf,
from the Wayback Machine).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 200 mW, 23 dBm for a person; 1 W for operators | anywhere | no | no | article 37 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm, operators and providers only | indoors | no | no | article 37 |
| 5470 to 5725 | 100 to 144 | 500 mW, 27 dBm, companies only | anywhere | no | no | article 37 |
| 5725 to 5850 | 149 to 165 | 200 mW, 23 dBm for a person; 4 W for companies | anywhere | no | no | article 37 |

Written: 2.4 GHz 1 to 13 at 23 dBm; 5 GHz 149 to 165 at 23 dBm; no radar
detection.

The limits depend on who runs the network. Written is what a person may
use. The firmware had no channels for Cuba.

## The Dominican Republic (DO)

INDOTEL. Resolución 168-07 of 2007, changing 010-01
(https://indotel.gob.do/wp-content/uploads/2022/10/res168-07.pdf); the
frequency plan of 2024 (Resolución 137-2024), note DOM53, refers to
INDOTEL's limits for 5150 to 5350 and 5470 to 5875
(https://indotel.gob.do/wp-content/uploads/2024/12/res._137_2024_pnaf.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm | anywhere | no | no | 168-07, second point |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | anywhere | no | no | same |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm indoors; 1 W, 30 dBm outdoors | anywhere | not named | not named | same |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | not named | not named | same |
| 5725 to 5850 | 149 to 165 | 8 W, 39 dBm | anywhere | no | no | same |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 39 dBm; radar detection
on 52 to 64 and 100 to 144.

39 dBm on 149 to 165 is more than an entry holds.

## Ecuador (EC)

ARCOTEL. "Norma técnica de espectro de uso libre y de espectro para uso
determinado en bandas libres", Resolución ARCOTEL-2018-0661 of
2018-08-01 (number and date from the search result only, the copy leaves
the number blank), annex, tables 2.1 to 2.4
(https://www.arcotel.gob.ec/wp-content/uploads/2018/04/NORMA-ESPECTRO-DE-USO-LIBRE-Y-ESPECTRO-PARA-USO-DETERMINADO-EN-BANDAS-LIBRES.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W conducted with 6 dBi, 36 dBm | anywhere | no | no | table 2.2, 2.1.2 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 50 mW transmitter, 10 mW/MHz | anywhere; antenna part of the device | indoors | no | table 2.2, 2.1.4, 2.1.5 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW transmitter, 50 mW/MHz | anywhere; above 200 mW an elevation mask | yes | yes, else 3 dB less | table 2.2, 2.1.5 to 2.1.7 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW transmitter, 50 mW/MHz | anywhere | yes | yes, else 3 dB less | table 2.2, 2.1.6 |
| 5725 to 5850 | 149 to 165 | 1 W transmitter with 6 dBi, 36 dBm (up to 23 dBi allowed) | anywhere | no | no | table 2.2, 2.1.8 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 at 23 dBm, 104 to 136 at 30 dBm, 140 at 22.25 dBm, 144 at
30 dBm, 149 at 22 dBm, 153 to 161 at 36 dBm, 165 at 26.5 dBm; radar
detection on 52 to 64 and 100 to 144.

The band edges on 5 GHz are written as in the US table (`US.md`), since
the limit outside the bands is the same. The rule asks for radar
detection on 36 to 48 too, which the firmware does not do there. Its
text gives 23 dBm indoors for 52 to 64, its table 30 dBm; the table is
taken.

## French Guiana (GF)

French law applies, with the EU's decisions; the table is Germany's
(`EU.md`).

## Guadeloupe (GP)

French law applies, with the EU's decisions; the table is Germany's
(`EU.md`).

## Honduras (HN)

CONATEL. Regulation for WAS/RLAN and short-range equipment, the
consultation draft of 2024 for the later NR005/24
(https://conatel.gob.hn/wp-content/uploads/2024/11/Reglamento-de-los-sistemas-WAS-RLAN-y-dispositivos-de-Corto-Alcance.pdf,
from the Wayback Machine).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | draft, table 3, article 19 |
| 5150 to 5250 | 36 to 48 | 4 W, 36 dBm; 1 W conducted; mobile devices 250 mW | anywhere; outdoors at most 21 dBm above 30° elevation | no | no | article 21 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW conducted | anywhere | yes | yes | article 22 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW conducted | anywhere | yes | yes | article 22 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | article 23 |

Read in the consultation draft of 2024; the text as adopted could not be
fetched. The table is the US table (`US.md`).

## Jamaica (JM)

Spectrum Management Authority. Technical and Operational Rules for Radio
Communication Equipment using the Licence-Exempt Bands (file of 2006,
still the one the SMA names)
(https://sma.gov.jm/wp-content/uploads/2025/03/Technical-and-Operational-Rules-for-Radio-Communication-Equipment-using-Licence-Exempt-Bands-1.pdf);
SMA's answers (https://sma.gov.jm/faqs/).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | no EIRP; direct sequence 0.75 W output in the table, 0.5 W in towns and 1 W in the country in the text | anywhere | no | no | rules, section 5 |
| 5150 to 5725 | none | not licence-exempt | - | - | - | answers, UNII-1; rules, section 2 |
| 5725 to 5850 | 149 to 165 | 0.75 W output power | anywhere | no | no | rules, section 3; answers |

Written: 2.4 GHz 1 to 13 at 34.75 dBm; 5 GHz 149 to 165 at 34.75 dBm; no
radar detection.

The rules give output power, 0.75 W, 28.75 dBm; written as 6 dB more in
EIRP, as for the US. They contradict themselves for 2.4 GHz; the higher
figure is taken.

## Martinique (MQ)

French law applies, with the EU's decisions; the table is Germany's
(`EU.md`).

## Mexico (MX)

Instituto Federal de Telecomunicaciones (IFT). Limits in IFT-017-2023
(DOF 2025-02-10), tables 3 and 4, which repeats the agreements of
2006-03-13, 2006-04-14 and 2012-11-27
(https://www.ift.org.mx/sites/default/files/industria/temasrelevantes/22201/documentos/25-02-10-ift10022501-ift-017.pdf),
and in IFT's inventory of free bands of May 2025
(https://www.ift.org.mx/sites/default/files/contenidogeneral/espectro-radioelectrico/inventariodebandasdefrecuenciasclasificadascomoespectrolibre-mayo2025.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | inventory, page 23 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 50 mW conducted, 10 mW/MHz | anywhere | no | no | IFT-017 tables 3 and 4; inventory, page 24 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW conducted | anywhere | not named | no | same |
| 5470 to 5600, 5650 to 5725 | 100 to 116, 132 to 144 | 1 W, 30 dBm; 250 mW conducted | anywhere | yes | above 500 mW | IFT-017 tables 3 and 4; inventory, page 25 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 1 W conducted | anywhere | no | no | IFT-017 tables 3 and 4; inventory, page 26 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 at 23 dBm, 104 to 116 at 30 dBm, 132 to 136 at 30 dBm,
140 at 22.25 dBm, 144 at 30 dBm, 149 at 22 dBm, 153 to 161 at 36 dBm,
165 at 26.5 dBm; radar detection on 52 to 64 and 100 to 116 and 132 to
144.

Channels 120 to 128 are not allowed. The band edges on 5 GHz are written
as in the US table (`US.md`), since the limit outside the bands is the
same.

## Nicaragua (NI)

TELCOR. Normativa Técnica 001-2006, Acuerdo Administrativo 001-2006, La
Gaceta 28 of 2006-02-08 (https://leybook.com/doc/22223/pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2498.5 | 1 to 13 | 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | 6.1.1, 6.1.4 |
| 5150 to 5250 | 36 to 48 | 23 dBm; 50 mW conducted, 4 dBm/MHz | indoors | no | no | 4.4, 6.2.1 |
| 5250 to 5350 | 52 to 64 | 30 dBm; 250 mW conducted | anywhere | yes | yes, not below 500 mW | 4.5, 6.2.2, 6.2.4 |
| 5470 to 5725 | 100 to 144 | 30 dBm; 250 mW conducted | anywhere | yes | yes, not below 500 mW | 4.2, 6.2.2, 6.2.4 |
| 5725 to 5850 | 149 to 165 | 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | 6.1.1, 6.1.4; 6.2.3 to 5825 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 144.

The table is Paraguay's, which has the same limits.

## Panama (PA)

ASEP. Plan Nacional de Atribución de Frecuencias of June 2025, sections
12.2 and 12.3, as amended by AN 20335-Telco of 2025-05-05 and AN
20510-Telco of 2025-05-22
(https://terceroperador.asep.gob.pa/private/de6d568eded5e6).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | PNAF 12.2 |
| 5150 to 5250 | 36 to 48 | 4 W, 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | PNAF 12.3 |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm; 250 mW conducted | anywhere | not named | not named | PNAF 12.3 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW conducted | anywhere | not named | not named | PNAF 12.3 |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 1 W conducted, 6 dBi | anywhere | no | no | PNAF 12.2, 12.3 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 36 dBm, 52 to 64
at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 36 dBm; no radar
detection.

The text names neither radar detection nor a limit outside the bands. So
the firmware does no radar detection in Panama, and the band edges have
full power.

## Paraguay (PY)

CONATEL. Resolución Directorio 1303/2020 of 2020-06-25, the regulation
for RLAN, in place of the norm of Resolución 35/2010
(http://www.conatel.gov.py/conatel/wp-content/uploads/2020/08/2020-rd-1303.pdf)
(scanned, read with tesseract and against the text of 35/2010, which has
the same figures
(https://www.conatel.gov.py/conatel/wp-content/uploads/2019/10/2010-rd-35.pdf));
note PRG-50 of the frequency plan
(https://www.conatel.gov.py/wp-content/uploads/2025/12/Plan-Nacional-de-Atribucion-de-Frecuencias-PNAF-RR-24-PARAGUAY.pdf,
page 142).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm outdoors; 400 mW, 26 dBm indoors and for nomadic devices | anywhere | no | no | 1303/2020 article 11, note 7 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | yes, else 20 dBm | article 11, notes 2 and 5 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm indoors; 1 W, 30 dBm outdoors with an elevation mask | anywhere | yes | yes, else 20 dBm | article 11, notes 3 and 5 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW transmitter, 50 mW/MHz | anywhere | yes | yes, else 27 dBm | articles 10 and 11, notes 4 and 5 |
| 5725 to 5875 | 149 to 165 | 4 W, 36 dBm; 400 mW, 26 dBm for nomadic devices | anywhere | no | no | article 11, note 7 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 144.

The higher limit of an access point is taken; the rule has 26 dBm for
nomadic devices on 2.4 GHz and on 149 to 165. Above 10 mW the older norm
of 2010 asks for an authorisation.

## Peru (PE)

Ministerio de Transportes y Comunicaciones (MTC). Resolución Ministerial
777-2005-MTC/03, annex, article 3 a), in the wording of Resolución
Ministerial 051-2024-MTC/01 of 2024-02-07
(https://cdn.www.gob.pe/uploads/document/file/5850049/5187260-resolucion-ministerial-n-051-2024-mtc.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm | anywhere | no | no | RM 051-2024, article 3 a) |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm | indoors | not named | not named | RM 051-2024, article 3 a.2) |
| 5250 to 5350 | 52 to 64 | 1 W, 30 dBm | anywhere | not named | not named | RM 051-2024, article 3 a) |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm | anywhere | not named | not named | RM 051-2024, article 3 a) |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm | anywhere | no | no | RM 051-2024, article 3 a) |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 64 at 30 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

The text read is one article; whether another part of the rule asks for
radar detection was not found. The firmware does it on 52 to 144.

## Puerto Rico (PR)

The Communications Act counts the territories as United States (47 USC
153(58)), so 47 CFR Part 15 applies there; the table is the US table
(`US.md`).

## Saint Martin (MF)

French law applies, with the EU's decisions; the table is Germany's
(`EU.md`).

## Saint Pierre and Miquelon (PM)

French law; ARCEP does not name Saint Pierre and Miquelon itself. The
table is Germany's (`EU.md`).

## Suriname (SR)

Telecommunicatie Autoriteit Suriname (TAS). Richtlijn for the 2.4 and 5
GHz bands, published 2021-09-03
(https://www.tas.sr/media/1178/richtlijn-2-4-en-5-ghz-band-gepubliceerd-03-september-2021.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2406 to 2483.5 | 2 to 13 | 100 mW, 20 dBm | anywhere | no | no | IV, table; note 3 forbids channels 1 and 14 |
| 5150 to 5350 | 36 to 64 | 200 mW, 23 dBm; 10 mW/MHz | anywhere | base stations | no | IV, table, d |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW conducted | anywhere | base stations | yes | IV, table, a, c, d |
| 5725 to 5850 | 149 to 165 | 4 W, 36 dBm; 1 W conducted | anywhere | base stations | no | IV, table, a, d |

Written: 2.4 GHz 2 to 13 at 20 dBm; 5 GHz 36 to 64 at 23 dBm, 100 to 144
at 30 dBm, 149 to 165 at 36 dBm; radar detection on 52 to 64 and 100 to
144.

Channel 1 is forbidden.

## Trinidad and Tobago (TT)

TATT. Schedule B, Schedule of Devices Eligible for Use under a Class
Licence, 2025-07-25
(https://tatt.org.tt/wp-content/uploads/2025/07/Schedule-B_Schedule-of-Devices-Eligible-for-Use-under-a-Class-Licence-25th-July-2025.pdf).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 36 dBm; 30 dBm transmitter, 6 dBi | anywhere | no | no | CL-4, CL-5, Schedule B.1 |
| 5150 to 5250 | 36 to 48 | 36 dBm; 30 dBm transmitter for access points, clients 24 | anywhere | no | no | CL-8 to CL-10, Schedule B.2 |
| 5250 to 5350 | 52 to 64 | 30 dBm; 24 dBm transmitter | anywhere | not named | not named | CL-8, Schedule B.2 |
| 5470 to 5725 | 100 to 144 | 30 dBm; 24 dBm transmitter | anywhere | not named | not named | CL-8 to CL-10, Schedule B.2 |
| 5725 to 5850 | 149 to 165 | 36 dBm; 30 dBm transmitter | anywhere | no | no | CL-8 to CL-10, Schedule B.2 |

The schedule gives transmitter power for antennas of up to 6 dBi, as the
FCC does; the table is the US table (`US.md`).

## The US Virgin Islands (VI)

The Communications Act counts the territories as United States (47 USC
153(58)), so 47 CFR Part 15 applies there; the table is the US table
(`US.md`).

## Venezuela (VE)

CONATEL. "Condiciones para la calificación de los equipos de uso libre",
Gaceta Oficial 43.150 of 2025-06-16, pages 468.400 to 468.401
(https://conatel.gob.ve/wp-content/uploads/2025/12/Gaceta-Equipos-de-Uso-Libre-1.pdf,
PDF page 12) (scanned, the tables read as a picture).

| band (MHz) | channels | limit (EIRP) | where | DFS | TPC | source |
|---|---|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 4 W, 36 dBm; 1 W transmitter | anywhere | no | no | 2.1, 2.2 |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm; 10 mW/MHz | indoors | no | no | 2.2 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm indoors; 1 W, 30 dBm outdoors with an elevation mask | anywhere | above 200 mW | above 200 mW, 3 dB | 2.2, note 4 |
| 5470 to 5725 | 100 to 144 | 1 W, 30 dBm; 250 mW transmitter, 50 mW/MHz | anywhere | not named | not named | 2.2, note 1 |
| 5725 to 5850 | 149 to 165 | 4 W, or 23 dBm + 10 log B if less: 36 dBm in 20 MHz | anywhere | no | no | 2.1, 2.2, note 2 |

Written: 2.4 GHz 1 to 13 at 36 dBm; 5 GHz 36 to 48 at 23 dBm, 52 to 64
at 30 dBm, 100 to 144 at 30 dBm, 149 to 165 at 36 dBm; radar detection
on 52 to 64 and 100 to 144.

The table is Paraguay's, which has the same limits.
