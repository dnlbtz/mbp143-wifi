# The EU's 27 member states

AT BE BG CY CZ DE DK EE ES FI FR GR HR HU IE IT LT LU LV MT NL PL PT
RO SE SI SK: revision 0 of each table, as `firmware/clmPatch.txt`
writes it, and where each value comes from; and revision 1 for
Denmark and Finland. The regulations were read on 2026-12-25.

## The regulation

Two decisions of the European Commission bind every member state to
make these bands available on these terms:

- 5 GHz WAS/RLAN (Wi-Fi): Commission Implementing Decision (EU)
  2022/179 as amended by (EU) 2022/2307, which replaced its annex:
  https://eur-lex.europa.eu/legal-content/EN/TXT/HTML/?uri=CELEX:32022D0179
  and
  https://eur-lex.europa.eu/legal-content/EN/TXT/HTML/?uri=CELEX:32022D2307
- 2.4 GHz and 5725 to 5875 MHz: Decision 2006/771/EC on short-range
  devices, its annex replaced by Commission Implementing Decision (EU)
  2025/105:
  https://eur-lex.europa.eu/legal-content/EN/TXT/HTML/?uri=CELEX:32025D0105

All limits are mean EIRP.

| band (MHz) | channels | EIRP | conditions | source |
|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | | 2025/105, band 57c |
| 5150 to 5250 | 36 to 48 | 200 mW, 23 dBm | indoors, in vehicles; outdoors not on a fixed installation | 2022/2307, Table 1 |
| 5250 to 5350 | 52 to 64 | 200 mW, 23 dBm; without TPC 3 dB less | inside buildings; DFS | 2022/2307, Table 2 |
| 5470 to 5725 | 100 to 140 | 1 W, 30 dBm; without TPC 3 dB less | indoors and outdoors; DFS | 2022/2307, Table 3 |
| 5725 to 5875 | 149 to 165 | 25 mW, 14 dBm | any short-range device | 2025/105, band 61 |

Channels 149 to 165 are not a Wi-Fi band in the EU: band 61 allows any
kind of radio at 25 mW. Wi-Fi there is slow, but allowed.

## National orders

A member state puts the decisions into force by its own order and may
allow more. CEPT's list of national restrictions to its
recommendation ERC/REC 70-03 (edition of February 2025, Appendix 3,
https://docdb.cept.org/download/4635) names none for any EU member on
these bands. The national orders read so far:

| | order | result |
|---|---|---|
| BE | BIPT, decision of 2023-03-14 on the radio interfaces of WAS/RLANs, B03-01 to B03-03 V4.1 (https://www.bipt.be/index.php/file/cc73d96153bbd5448a56f19d925d05b1379c7f21/1ebc328b718aeac4694a550bb1a86ed5c2080bf7/besluit-wifi23.pdf) | as the decisions |
| DE | Bundesnetzagentur, Vfg. 136/2022 as amended by Vfg. 49/2023 (5 GHz, https://www.bundesnetzagentur.de/DE/Fachthemen/Telekommunikation/Frequenzen/Allgemeinzuteilungen/_DL/MobilfunkDectWlanCBFunk/vfg136_2022.pdf) and Vfg. 91/2025 (2.4 GHz and 5725 to 5875 MHz, https://www.bundesnetzagentur.de/DE/Fachthemen/Telekommunikation/Frequenzen/Allgemeinzuteilungen/_DL/vfg91_2025.pdf) | as the decisions |
| DK | Bekendtgørelse nr. 941 af 18. juni 2025 om radiogrænseflader (https://www.retsinformation.dk/eli/lta/2025/941/pdf) | as the decisions; and fixed broadband, below |
| ES | Orden ETD/625/2023, note UN-128 (https://boe.es/boe/dias/2023/06/16/pdfs/BOE-A-2023-14422.pdf) | as the decisions |
| FI | Traficom, Määräys 15 AV/2025 M (https://www.traficom.fi/sites/default/files/media/regulation/M%C3%A4%C3%A4r%C3%A4ys%2015AV2025M.pdf) | as the decisions; and fixed broadband, below |
| FR | Arcep, décision n° 2022-1960 (https://www.arcep.fr/uploads/tx_gsavis/22-1960.pdf) | as the decisions (2.4 GHz: décision n° 2014-1263) |
| IE | ComReg 02/71 R16 of 2024-05-20 (https://comreg.ie/media/2024/05/02_71-R16.pdf) | as the decisions |
| SE | PTS, PTSFS 2025:1, chapter 3, §§ 188, 199, 200, 202, 204 (https://pts.se/contentassets/b05c8a7d01a64783aafc6a19e1b78590/ptsfs-2025-1-foreskrifter-om-undantag-fran-tillstandsplikt-for-anvandning-av-vissa-radiosandare.pdf) | as the decisions |
| AT | BMVIT, FSB-LD061 of 2019-08-21 and OFB-InfoLetter 5/2010 (https://www.rtr.at/TKP/was_wir_tun/telekommunikation/spectrum/bands/5000MHz/bmvit-info-052010de.pdf); newer texts not found | as the decisions |
| BG | CRC, rules for free use, Annex 2.3 of 2022-01-13 (https://crc.bg/files/Pravna/PravilaPrilojenia/Prilojenie_2.3._wideband_data_transmission_systems_13-01-2022.pdf); later changes not read | as the decisions |
| CZ | ČTÚ, VO-R/12/11.2021-11 (https://ctu.gov.cz/en/sites/default/files/obsah/stranky/74784/soubory/vo-r-12-11.2021-11enfin.pdf) and VO-R/10/05.2025-5 | as the decisions; and Wi-Fi at 1 W on 5725 to 5850 MHz, below |
| EE | Määrus nr 96, Annex 6 as amended 2026-02-04 (https://www.riigiteataja.ee/aktilisa/1170/2202/6004/JDM_m5_lisa6.pdf) | as the decisions |
| HR | HAKOM, OD-85b, OD-86b, OD-201a of 2024-06-28 (https://hakom.hr/en/general-licence/2909) | 5 GHz as the decisions; more only at low elevation angles; 2.4 GHz not read |
| HU | NMHH rendelet 7/2015, Annex 3, 4.11 (https://njt.jog.gov.hu/jogszabaly/2015-7-20-3H) | as the decisions |
| IT | PNRF 2022, notes 157, 184, 192A (https://www.mimit.gov.it/images/stories/digitale/05-Note.pdf) | as the decisions |
| LT | RRT, order 1V-893, Annex 3 (https://e-seimas.lrs.lt/portal/legalAct/lt/TAD/TAIS.380790/asr); replaced 2025-07-01, the new text not read | as the decisions |
| LU | ILR, Radio Interface Regulations of 2016-10-28 (https://www.ilr.lu/wp-content/uploads/frequences-radioelectriques/ilr-fre-RIS-20161028_LUX-Radio.Interface-Specifications.pdf) | as the decisions |
| LV | National radio frequency plan, Annex 3, 16.1 (https://m.likumi.lv/ta/id/338729-print) | as the decisions |
| MT | MCA/D/22-4662, Third Schedule (https://mca.org.mt/sites/default/files/pageattachments/Schedule%2003%20-%20Wireless%20Access%20Systems.pdf) | as the decisions |
| NL | Regeling gebruik van frequentieruimte zonder vergunning en zonder meldingsplicht 2015, text of 2025-07-01 (https://wetten.overheid.nl/BWBR0036378/) | as the decisions; 5150 to 5250 MHz indoors only |
| PL | Dz.U. 2023 poz. 2567, Annex 1 | 5 GHz as the decisions; 2.4 GHz not read |
| PT | ANACOM, Isenção de licença de estação, 2025-11-25 (https://www.anacom.pt/streaming/isencao_licenca_estacao.pdf?contentId=1188499&field=ATTACHED_FILE) | as the decisions |
| RO | ANCOM, RO-IR RLAN, edition 2/2024 (https://www.ancom.ro/uploads/links_files/RO-IR_RLAN_v2_ro.pdf) | 5 GHz as the decisions; 2.4 GHz not read |
| SI | AKOS, NURF-5, only its draft of 2022 | as the decisions |
| SK | RÚ, VPR-01/2022 (https://teleoff.gov.sk/files/urad/odbory-oddelenia/odbor-spravy-frekvencneho-spektra/zoznam-rozhodnuti-oblasti-spravy-frekvencneho-spektra/52331_zverejnenie_vpr-01_2022_rlany.pdf) | as the decisions |

Not read: CY and GR. They get the decisions' limits, which every
member state has to allow.

The Czech Republic allows Wi-Fi 1 W, 30 dBm EIRP, on 5725 to 5850 MHz:
outside buildings only from fixed installations, no station within
1.8 km of the border, no access point near road toll gates and
military radars (annexes 1 and 2 of the order). Because of these places
it is not in revision 0 but in revision 1, below.

## The table (revision 0)

| channels | EIRP written |
|---|---|
| 1 to 13 | 20 dBm |
| 36 to 64 | 23 dBm |
| 100 to 140 | 30 dBm |
| 149 to 165 | 14.5 dBm |

- 40 and 80 MHz channels get the lowest limit of their 20 MHz
  channels; 80 MHz on 42, 58, 106, 122 and 155.
- Channel 144 is not allowed: it lies across 5725 MHz, where the 5 GHz
  Wi-Fi bands end.
- Radar detection (DFS) by the firmware's EU rule, on 52 to 140.
- On 52 to 140 the table holds the limit with TPC, the higher of the
  two. Whether the firmware follows an access point's power
  reduction is not tested.
- No edge channels are lowered: Broadcom's own EU table has none, on
  either band.
- Channels 149 to 165 hold 14.5 dBm, not the 14 of the rule: at 14
  the firmware's target is 6.75 dBm per chain, below its floor of
  7.25, and it sets no power at all. 14.5 is the lowest entry that
  gives power, on one chain only (`../power.md`). It is not certain
  whether the power sent then exceeds the limit.

## Denmark and Finland, revision 1

Both allow fixed broadband (BFWA, standard EN 302 502) in parts of
5725 to 5875 MHz, for a station set up in one place:

- Denmark: 5725 to 5795 and 5815 to 5875 MHz, 36 dBm EIRP point to
  point and point to multipoint, 33 dBm otherwise, with TPC and DFS
  (order nr. 941, section 4).
- Finland: 5725 to 5795 and 5815 to 5850 MHz, 4 W, 36 dBm EIRP (15
  AV/2025 M, 9.2).

Fixed broadband is meant for installations, not for Wi-Fi in a laptop
that is carried around, so revision 0 keeps the EU limits. Revision 1
of both tables carries it, for a machine that stays where it is,
indoors or outdoors:

| channels | EIRP written |
|---|---|
| 149 to 157, 165 | 31.75 dBm (36, capped) |
| 161 (5795 to 5815 MHz, between the two parts) | 14.5 dBm, as revision 0 |
| everything else | as revision 0 |

`country=DK/1` or `country=FI/1` in `/etc/mbp143-wifi/setup.conf`
selects it. Denmark's order asks for DFS on these channels; the
firmware's EU rule does not do radar detection there.

## The Czech Republic, revision 1

Wi-Fi at 1 W on 5725 to 5850 MHz, where the order allows it: not within
1.8 km of the border, not as an access point near road toll gates and
military radars, outside buildings only from fixed installations.

| channels | EIRP written |
|---|---|
| 149 to 165 | 30 dBm |
| everything else | as revision 0 |

`country=CZ/1` in `/etc/mbp143-wifi/setup.conf` selects it.
