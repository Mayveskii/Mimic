# Slot: bf3d418f03bbeebc
## Domain
security/nuclei/low

## Invariant
AWStats Listing

## Context
tags: misconfig, aws, exposure, amazon, awstats, oss, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/aws/awstats-listing.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/awstats/data']

## Gate
- word part=body values=['Index of /awstats/data/', '">awstats'] cond=and
- status part=body values=[200] cond=or

## Embedding
+uX3DC3o//rx/hPoEQETFQYHAfgZERfq8QgJ4vrg8+T9+gUB9Or09h765w37EAwMAQQiB/r5Ef0hE/4FCB7NCf4LBOny+wH58DAd+hX/Av78H+TyEesLDh8I8fUMAu8DCAT5fPMVAw0b9PH1+wMP+w/yEuoSFg0D8fQd/v0QAxrzD/P/Be4FBwn3JQD89fb0ARf1Gu/38RHrB+3xFBL9/gru3isE0wUJCP/3DwbyAv4ICQUCAO73FP7v2vgHBOj28gMI+BD/DO0nCfr83QT18gPr9RXy+OH49RUkCvL48oEB7gTh9fIN/yIaCwfZ/ub24fwJCO/o6AoHOBP77Q/7CO0ODgIAA/34BvPpGPICEBMBBRPvDwsC2+37ExIM/e0K5Oz1AfD5FgnzBgry9wEA+QQI+QUl+wAeAQQB3wsq+5/9HwTp+QngBAL4H+vpCCYE/QkJ/fxGHPcT8iUABxEIAQDyBA/8A/bqCPgADNz/9wfyBPsDDhYHA+Ts8v8BCAr4

## Metadata
- source: marked
- severity: low
