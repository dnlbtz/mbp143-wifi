# Transmit power

How the package sets the Wi-Fi chip's transmit power, and what the
setting `txpower` in `/etc/mbp143-wifi/setup.conf` does.

## The units

- **dB** compares two powers on a logarithmic scale: each added dB
  multiplies the power by the same factor. +3 dB is twice the power,
  +10 dB ten times, +20 dB a hundred times, -3 dB half.
- **dBm** is the same scale with 1 milliwatt as zero, so it names an
  amount of power: 0 dBm is 1 mW, 14 dBm 25 mW, 20 dBm 100 mW, 23 dBm
  200 mW, 30 dBm 1 W.
- **dBi** is the gain of an antenna: how much more strongly it sends
  in its best direction than an ideal antenna that sends equally in
  all directions. An antenna adds no energy; it concentrates it. The
  MacBookPro14,3's antennas have 5.5 dBi on 2.4 GHz and 7.25 dBi on
  5 GHz, as the chip's factory data gives them.
- **EIRP** (effective isotropic radiated power) is the chip's power
  plus the antenna gain: the strength in the best direction. 14.5 dBm
  from the chip and 5.5 dBi give 20 dBm EIRP, 100 mW. The EU limits
  EIRP.
- **Conducted power** is the power at the antenna connector, before
  the antenna. The US, Taiwan and Colombia limit conducted power, for
  antennas of up to 6 dBi; a stronger antenna takes the excess off the
  power.

## How the firmware sets the power

The firmware holds a table per country: for each channel, channel
width (20, 40, 80 MHz), group of rates and number of transmit chains a
power, EIRP or conducted (`countries.md`). The chip has three chains
and three antennas.

For an EIRP entry the firmware aims at

    entry - antenna gain - txpwrbckof

per chain, with the antenna gain taken from the board file (`agbg0`
to `agbg2` for 2.4 GHz, `aga0` to `aga2` for 5 GHz, the largest of the
three). `txpwrbckof` is a variable of the board file, in quarter dB.
Without it the firmware takes 6, 1.5 dB, as macOS's driver does. The
setup writes 0 in the rewritten countries, and 6 for `txpower=macos`
and in the other countries. A conducted entry is not reduced by the
antenna gain.

With two chains each sends 3 dB less than one would, with three 4.75 dB
less, so that the chains together give the entry. The firmware rounds to
half a dB and makes 4.5 of the 4.75, and rounds the entries of 80 MHz
channels too. It is not certain whether the power sent can exceed the
limit through that: only the firmware's targets were read, the power the
antennas send was not measured.

Above that, the chip's own limits from its factory data apply, less
`txpwrbckof` too: on a MacBookPro14,3 20 dBm per chain on 2.4 GHz and
18 on 5 GHz.

Below 7.25 dBm per chain the firmware gives a rate no power at all: the
channel can be joined, but no power is set for it. The EU's 25 mW
(14 dBm EIRP) on channels 149 to 165 would be 6.75 dBm per chain, so the
table holds 14.5 dBm there, the lowest entry that still gives power
(`countries/EU.md`). It is not certain whether the power sent then
exceeds the limit.

## What the setup writes

In the 155 countries whose table the setup rewrites (`countries.md`),
the table holds the regulation's limits as EIRP (Ethiopia's and Malawi's
Germany's limits). For `txpower=legal` the board file gets the chip's
own antenna gains, on a MacBookPro14,3 5.5 and 7.25 dB, and
`txpwrbckof=0`: the firmware then aims at the limit less the real
antenna gain, so what leaves the antennas is the limit.

Measured (MacBookPro14,3, CachyOS, kernels 7.3 and 7.4, the firmware's
own targets): in Germany on channel 1, 14.50 dBm on one chain, 10.00 on
each of three; with 5.5 dBi about 20 dBm EIRP, the limit there. On
channel 120 at 80 MHz 18.00 dBm per chain, the chip's maximum, 30.0 dBm
EIRP with three chains, the limit there; 16.50 with the firmware's own
`txpwrbckof`. The power control of all three chains follows. With the
access point at -39 dBm, on a busy channel, the 1.5 dB changed neither
the upload nor the retries (16 uploads of 3 s in turn). At -70 dBm they
gave about 1 % more upload, 409.6 against 404.4 Mbit/s (28 uploads of
3 s in turn). Broadcom's revision 2 for Germany gave 13.25 dBm per chain
on channel 120.

The same with the board file and firmware the setup writes for each
country, dBm on one chain at 20 MHz, 5.5 dBi on 2.4 GHz and 7.25 dBi on
5 GHz:

| | channel 11 | channel 40 | channel 149 |
|---|---|---|---|
| Germany | 14.50 | 15.75 | 7.25 |
| Taiwan, the US | 16.50 | 18.00 | 14.75 |
| Colombia | 20.00 | 18.00 | 14.75 |
| Andorra, one of the 30 countries at 22 dBm below | 14.25 | 13.50 | |

The channels next to the band edges, measured with the firmware's own
`txpwrbckof` and the gains 1.5 dB lower, which gives the same targets
below 16.50 dBm, with a USB Wi-Fi adapter as access point on each
channel (Taiwan's table; the US and Colombia share its 5 GHz edges): on
2.4 GHz channels 11, 12 and 13 16.50, 13.50 and 9.50 dBm per chain, as
the table gives; on 5 GHz channel 149 14.75, 151 at 40 MHz 13.25 and 38
at 40 MHz 14.25, exactly as written, and on 42 and 155 at 80 MHz 13.50
and 13.75, as written but for the rounding to half a dB. The channels
with radar detection (52 to 144) were not measured: the adapter cannot
act as access point there.

## txpower

    txpower=legal

The values:

- `legal` (default): each channel at its own limit, as far as the chip
  reaches.
- a number from 15 to 20: every channel lowered by 20 minus the
  number, from its own limit. `txpower=17` puts every channel 3 dB
  below its limit.
- `macos`: what macOS sends with on the 14,3, 18.8 dBm on 2.4 GHz and
  19.5 dBm on 5 GHz; in a rewritten country every channel 1.2 dB lower
  on 2.4 GHz and 0.5 dB lower on 5 GHz.

The firmware has one antenna gain per band and subtracts it from every
channel, so the setup lowers the power by writing a larger antenna
gain. That moves every channel by the same number of dB, from its own
limit. In the EU on 2.4 GHz, whose limit is 20 dBm, `txpower=17` gives
17 dBm EIRP; on channel 36 (limit 23 dBm) 20 dBm, on channel 100
(limit 30 dBm) 27 dBm, or the chip's maximum where that is lower.

In the other countries the board file names the revision of
Broadcom's table with the most 80 MHz channels (`countries.md`), and
the setup sets the antenna gain so that Broadcom's table for Germany
gives:

| value | 2.4 GHz | 5 GHz |
|---|---|---|
| `legal` | 20 dBm | 20 dBm, 22 in 30 countries |
| `macos` | 18.8 dBm | 19.5 dBm |
| a number from 15 to 20 | that many dBm | that many dBm |

EIRP, all three antennas together. With another country's table that
allows more or less than Germany's, the power moves by the same
amount.

The 30 countries are AD, AF, BI, BJ, CD, CF, CG, CI, CM, EH, FK, GA, GM,
GN, GQ, GW, IO, KG, KM, MG, ML, MS, NR, SL, SM, ST, TC, TD, TJ and TM.
Broadcom's table names 23 dBm as their limit on channels 36 to 64 and
holds 22. No regulation with a limit was found for them. Of about 90
other countries outside the EU whose regulation was read, 3 or 4,
depending on the channels, allow less than 22 dBm there: 20. In the
remaining 53 the table allows channels 149 to 165, where many countries
allow only 14 dBm, or gives conducted power, or both; they stay at
20 dBm.

After a change, write the board file again; the Wi-Fi connection drops
for about 20 seconds:

    sudo mbp143-wifi-setup install
