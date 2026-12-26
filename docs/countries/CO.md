# Colombia (CO)

Revision 0 of the Colombian table, as `firmware/clmPatch.txt` writes
it, and where each value comes from. The regulation was read on
2026-12-25.

## The regulation

Agencia Nacional del Espectro (ANE), Resolución 105 de 2020-03-27,
Título 4 and Anexo 1 (free use, "uso libre"), with its modifications
up to Resolución 737 de 2022. Read in ANE's consolidated text
("Compilatoria") as the Wayback Machine archived it on 2024-06-13:
http://web.archive.org/web/20240613092422/https://www.ane.gov.co/Sliders/ANE%202021/CompilatoriaResolucio%CC%81nANE105de2020.pdf

ane.gov.co itself did not answer. The original of 2020-03-27 has the
same text for the 5 GHz bands:
http://web.archive.org/web/20201022062204/https://www.ane.gov.co/Documentos%20compartidos/ArchivosDescargables/Normatividad/Planeacion_del_espectro/RESOLUCI%C3%93N%20No%20000105%20DE%2027-03-2020(1)%20(1).pdf

The limits are conducted power, for antennas of up to 6 dBi; above
6 dBi the power comes down by the excess. Where a rule has several
device classes, the table takes the highest.

| band (MHz) | channels | conducted | Anexo 1 (Compilatoria) |
|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 1 W, 30 dBm | 3.6.1, 3.6.1.2, pages 60 to 61 |
| 5150 to 5250 | 36 to 48 | 1 W, 30 dBm (access points; clients 250 mW) | 3.8.1.1, page 63 |
| 5250 to 5350 | 52 to 64 | 250 mW, 24 dBm; DFS, TPC | 3.8.1.2, page 64 |
| 5470 to 5725 | 100 to 144 | 250 mW, 24 dBm; DFS, TPC | 3.8.1.2, page 64 |
| 5725 to 5850 | 149 to 165 | 1 W, 30 dBm | 3.8.1.3, page 65 |

Outside the band:

- On 5 GHz the rules are the FCC's: outside each band at most
  -27 dBm/MHz EIRP, above and below 5725 to 5850 MHz the FCC's mask
  (3.8.1.1 to 3.8.1.3, pages 64 and 65).
- On 2.4 GHz emissions outside the band have to be at least 20 dB
  below the strongest 100 kHz inside it (3.6.1, page 60). The
  restricted bands of Tabla 1.4 (2483.5 to 2900 MHz among them) bind
  only non-specific devices (3.1, page 57), not 2.4 GHz digital
  modulation.

## The table

- 2.4 GHz: channels 1 to 13 at 31.75 dBm EIRP (30 + 6, capped). No
  lower edge channels, since Colombia has no field limit next to the
  band as the US has.
- 5 GHz: the same as the US table, value for value (`US.md`),
  Broadcom's edge limits included, since the limits outside the band
  are the FCC's.
- Channel 144 lies across 5725 MHz, between the 24 and the 30 dBm
  band; written at the lower, 30 dBm EIRP.
- Radar detection (DFS) by the firmware's US rule, on 52 to 144: the
  detection figures of 3.8.1.2 are the FCC's.
- 5925 to 7125 MHz is allowed too; the BCM43602 has no 6 GHz.
