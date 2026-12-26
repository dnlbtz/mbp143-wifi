# Ukraine

Revision 0 of the table UA, as `firmware/clmPatch.txt` writes it, and
where each value comes from. Read on 2026-12-25.

## The regulation

NKEK, the list of radio equipment under general authorisation, decision
361 of 2024-07-03:
https://nkek.gov.ua/static-objects/nkek-october-prod/sites/1/%D0%A0%D0%9E%20%D1%82%D0%B0%20%D0%92%D0%9F/dodatok-do-postanovy-361-03072024.pdf
Decision 32 of 2026-01-28 leaves the Wi-Fi rows as they are:
https://nkek.gov.ua/static-objects/nkek/uploads/public/697/8ac/e88/6978ace8890cb186753638.pdf

All limits are EIRP, the highest of access point and client.

| band (MHz) | channels | EIRP | conditions | source |
|---|---|---|---|---|
| 2400 to 2483.5 | 1 to 13 | 100 mW, 20 dBm | antenna up to 6 m above ground | row 53 |
| 5150 to 5350 | 36 to 64 | 100 mW, 20 dBm with 802.11n, ac or ax; else 200 mW | indoors | rows 66, 68, 70, 73 |
| 5470 to 5670 | 100 to 132 | 100 mW, 20 dBm with 802.11n, ac or ax; else up to 250 mW | indoors | rows 76, 77 |
| 5670 to 5725 | 136, 140 | access point 250 mW, 24 dBm | indoors | rows 57, 59 |
| 5725 to 5850 | 149 to 165 | access point 250 mW, 24 dBm | indoors | rows 62, 63 |

## The table

| channels | EIRP written |
|---|---|
| 1 to 13 | 20 dBm |
| 36 to 64 | 20 dBm |
| 100 to 132 | 20 dBm |
| 136, 140 | 24 dBm |
| 149 to 165 | 24 dBm |

A client with 802.11n, ac or ax has 20 dBm on 136, 140 and 149 to 165
as well; the table holds the access point's limit, since the machine can
be one. Radar detection is on for 52 to 140.
