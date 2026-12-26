# Country

The firmware has a table of channels and power limits for each
country, most of them in several revisions. The board file names the
country and the revision the chip starts in.

## Which country

The setup takes the country from `/etc/mbp143-wifi/setup.conf`, as its
two-letter code, here Colombia (CO):

    country=CO

Without that line it takes the country the system is set to (`iw reg
get`), which the system usually learns from the access point at the
first connection; when the system has none, Germany (DE). It writes
the revision of that country's table named in `board/countries.txt`,
and says which:

    mbp143-wifi: country CO (iw reg get), the firmware's table revision 0

For a country the firmware has no table for, the setup writes Germany
(DE) and says so.

## 153 countries and territories rewritten from their regulation

For 153 countries and territories the setup rewrites revision 0 of the
table (`firmware/clmPatch.txt`) with the channels and the power the
country's regulation allows, read in the regulation itself, not taken
from Broadcom or from the kernel's rules (wireless-regdb). The board
file names revision 0 for them.

| countries | 2.4 GHz | 5 GHz | how each value was found |
|---|---|---|---|
| the EU: AT BE BG CY CZ DE DK EE ES FI FR GR HR HU IE IT LT LU LV MT NL PL PT RO SE SI SK | 1 to 13, 20 dBm | 36 to 64 at 23 dBm, 100 to 140 at 30, 149 to 165 at 14; radar detection on 52 to 140 | `countries/EU.md` |
| Switzerland (CH), Liechtenstein (LI) | as the EU | as the EU | `countries/CH.md` |
| Iceland (IS) | as the EU | as the EU | `countries/IS.md` |
| Norway (NO) | as the EU | as the EU | `countries/NO.md` |
| Albania (AL), Bosnia and Herzegovina (BA), the Faroe Islands (FO), Georgia (GE), Gibraltar (GI), Moldova (MD), Monaco (MC), Montenegro (ME), North Macedonia (MK), Serbia (RS), Turkey (TR) | as the EU | as the EU | `countries/europeOther.md` |
| Ukraine (UA) | as the EU | 36 to 64 and 100 to 132 at 20 dBm, 136 to 140 and 149 to 165 at 24; radar detection on 52 to 140 | `countries/UA.md` |
| the UK (GB), Guernsey (GG), the Isle of Man (IM), Jersey (JE) | as the EU | 36 to 64 at 23 dBm, 100 to 144 at 30, 149 to 165 at 23; radar detection on 52 to 144 | `countries/GB.md` |
| Colombia (CO) | 1 to 13, 36 dBm | 36 to 48 and 149 to 165 at 36 dBm, 52 to 144 at 30, lower next to the band edges; radar detection on 52 to 144 | `countries/CO.md` |
| Taiwan (TW) | 1 to 13, 36 dBm, lower on 1, 11, 12 and 13 | as Colombia | `countries/TW.md` |
| the US | as Taiwan | as Colombia | `countries/US.md` |
| Bhutan (BT), Burkina Faso (BF), Cape Verde (CV), Eswatini (SZ), French Guiana (GF), French Polynesia (PF), the French Southern Territories (TF), Guadeloupe (GP), Israel (IL), Martinique (MQ), Mauritius (MU), Mayotte (YT), New Caledonia (NC), Réunion (RE), Saint Martin (MF), Saint Pierre and Miquelon (PM), Saudi Arabia (SA), South Africa (ZA), Wallis and Futuna (WF) | as the EU | as the EU | `countries/africa.md`, `countries/americas.md`, `countries/asia.md`, `countries/middleEast.md`, `countries/oceania.md` |
| American Samoa (AS), Belize (BZ), Bermuda (BM), the Cayman Islands (KY), Guam (GU), Honduras (HN), Micronesia (FM), the Northern Mariana Islands (MP), Puerto Rico (PR), Trinidad and Tobago (TT), the US Minor Outlying Islands (UM), the US Virgin Islands (VI) | as the US | as the US | `countries/americas.md`, `countries/oceania.md` |
| India (IN) | as Colombia | as Colombia | `countries/asia.md` |
| Argentina (AR), Brazil (BR), Canada (CA), Chile (CL), Costa Rica (CR), Cuba (CU), the Dominican Republic (DO), Ecuador (EC), Jamaica (JM), Mexico (MX), Nicaragua (NI), Panama (PA), Paraguay (PY), Peru (PE), Suriname (SR), Venezuela (VE) | limits of their own | limits of their own | `countries/americas.md` |
| Armenia (AM), Belarus (BY), Kazakhstan (KZ), Russia (RU), Uzbekistan (UZ) | limits of their own | limits of their own | `countries/easternEurope.md` |
| Bahrain (BH), Iran (IR), Iraq (IQ), Jordan (JO), Kuwait (KW), Oman (OM), Qatar (QA), Syria (SY), the United Arab Emirates (AE) | limits of their own | limits of their own | `countries/middleEast.md` |
| Algeria (DZ), Botswana (BW), Egypt (EG), Ghana (GH), Kenya (KE), Morocco (MA), Mozambique (MZ), Namibia (NA), Niger (NE), Nigeria (NG), Rwanda (RW), Tanzania (TZ), Togo (TG), Tunisia (TN), Uganda (UG), Zimbabwe (ZW) | limits of their own | limits of their own | `countries/africa.md` |
| Brunei (BN), China (CN), Hong Kong (HK), Indonesia (ID), Japan (JP), Macao (MO), Malaysia (MY), the Maldives (MV), Myanmar (MM), Nepal (NP), Pakistan (PK), the Philippines (PH), Singapore (SG), South Korea (KR), Sri Lanka (LK), Thailand (TH), Vietnam (VN) | limits of their own | limits of their own | `countries/asia.md` |
| Australia (AU), Christmas Island (CX), New Zealand (NZ), Norfolk Island (NF), Papua New Guinea (PG), Samoa (WS), Tonga (TO), Vanuatu (VU) | limits of their own | limits of their own | `countries/oceania.md` |

All values EIRP. The table holds the limits; the firmware takes the
antenna gain off them, so that what leaves the antennas is the limit
(`power.md`). An entry holds at most 31.75 dBm, which is written for the
limits above it; the chip reaches less. Each country gets 80 MHz on
every block of four channels its table allows, 1 to 6 of them.

A few of these texts are drafts, or contradict themselves or each other
(Algeria, Ghana, Honduras, Jamaica, Mozambique, Qatar, Rwanda, Samoa,
Thailand). Their entry says what was taken. In Panama the regulation
names no radar detection, so the firmware does none there.

Denmark, Finland, Georgia and Norway also allow fixed broadband on
channels 149 to 165 at up to 36 dBm (Georgia 33), for a station set up
in one place. Revision 1 of their tables carries it, for a machine that
stays where it is, indoors or outdoors, not one carried around
(`countries/EU.md`, `countries/europeOther.md`, `countries/NO.md`):

    country=DK/1

The Czech Republic allows Wi-Fi 30 dBm on channels 149 to 165, but
forbids it in some places. Revision 1 of its table carries it
(`countries/EU.md`):

    country=CZ/1

Tested on a MacBookPro14,3 (CachyOS, kernel 7.4), the channels as the
firmware lists them: Germany has channels 149 to 165 and 80 MHz on 5 GHz
(Broadcom's revision 0 has no 80 MHz) and refuses channel 144; Colombia,
Taiwan and the US have channels 12 and 13 and all of 5 GHz with 80 MHz;
Albania, Austria, Bosnia and Herzegovina, the Faroe Islands, France,
Georgia, Gibraltar, Iceland, Liechtenstein, Moldova, Monaco, Montenegro,
North Macedonia, Norway, Serbia, Sweden, Switzerland, Turkey and Ukraine
come out like Germany; the UK also has channel 144, with radar
detection; the Czech Republic, Denmark, Finland, Georgia and Norway at
revision 1 have 149 to 165. Of the other countries Algeria, Australia,
Brazil, Canada, China, Cuba, Ghana, Guam, Iran, Japan, Malaysia,
Mozambique, Myanmar, Panama, Russia, Rwanda, Samoa, South Korea,
Suriname, Thailand and Uzbekistan were set and have the channels of
their tables. The power: `power.md`.

## Ethiopia and Malawi

No limit was found for Ethiopia (ET) and Malawi (MW). Broadcom's tables
for them send up to 27.8 dBm EIRP on 5 GHz and name 23 as the limit. The
setup rewrites their revision 0 with Germany's limits instead.

## The other countries

For the other countries no regulation that gives all the power limits
was found. For them the setup writes the revision of Broadcom's table
with the most 80 MHz channels on 5 GHz, read from the firmware on a
MacBookPro14,3 (`board/countries.txt`, which says how). On 5 GHz an
80 MHz channel moved 1.6 to 1.7 times as much as the 40 MHz that
Broadcom's revision 0 for Germany allows (median upload 249 against
145 Mbit/s, download 265 against 166, same machine and access point).

## When the country changes

When the system's country changes later, brcmfmac moves the firmware to
the new country at revision 0. For the 155 rewritten countries that is
the rewritten table. For the other 83 it is Broadcom's revision 0, which
in 33 of them has no 80 MHz channels; a change back does the same. A
restart in the board file's country brings its revision back. After
moving to another country, write the board file again:

    sudo mbp143-wifi-setup install
