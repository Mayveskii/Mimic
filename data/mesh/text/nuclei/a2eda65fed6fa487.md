# Slot: a2eda65fed6fa487
## Domain
security/nuclei/info

## Invariant
battlenet phishing Detection

## Context
tags: phishing, battlenet, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/battlenet-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Battle.net Login'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"battle.net")', '!contains(host,"blizzard.com")'] cond=or

## Embedding
3/z9AS/hHPv08AH1DBEODwoDDvkKCBj4BRvy6+7NC/kA+xUB+AUAGQQM+QEEChIMDAYcFPEhFvgZDwwP9xfOB/0W9e/uARcH8hYTDwwEBQftFwji++PyGhoA+wQAAwLvDOrpcvH/+vgk9uLu8QEM+grs+PIHF/bw9P0d//UBACwIC/IH5A0DAwrn9wf8CgXp5w8NA/3z+xfp9gIAKAH8//r5CDQbxvkPDfLiFfX93+P6BhAH9/f8AQbw+/UNE+bh8gcJ7/37CwEODPoA4f0OzP0C8AsH+ebw+BoEC+4G6YH59/744/X5AgoUH+3OABAC7Qr7Af/w5/kFPRgB8v0B/uUUHQMOB/TvAvvbA/0D9gwoC/8MGfkB4e/5CBYE8uggAd/sGvH2MAjsBB0I4P4O9fQiAPUb/wE1/QUC+NkHC5oZMxv57Sfe6/YHB/j58Rki7/cX9v0+B/v9DRX7A/n1BA35GQj8/Af58dsOCvca+wT+8/L+CBoKD/nyAfz/A/ft

## Metadata
- source: marked
- severity: info
