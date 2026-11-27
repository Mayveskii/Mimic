# Slot: ffca7c43227cdfd5
## Domain
security/nuclei/high

## Invariant
surge takeover detection

## Context
tags: takeover, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/surge-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['project not found'] cond=or
- status part=body values=[404] cond=or

## Embedding
6ADvDCLxBhD+8QH4DwULF/X5+P4CAAT3CQsC8PnECvkN/RgE8Pb1Cgv58/r6/QoK+gMcAPUJD/kjEwMHARTWAf0DBAH7DRL/6hYGBAz/9QPzAuzp/P8AFxkF9fkTB+/8//gMf+kOA/0R9vzzCAcM9QPpEPIN/vP3AwcY8e8BBxQR//4E7PD1/gn5/gT8+g3s7AzuEPTo+yHo7egOEg33A/v49jYBywEB//TkBfUG/O/w9AsM8en1Fwb19fsFBuv77w/6+/0F/PAFC/Hz9f8B/gX9/v4OCOn49BL/C/wL+I0G7Avx6wvmAwwCIOnfAAURAOwK/v0D+AoHMhAS+gMEAu0SFAYU/APx+fngJPT4CxMPGAYMCRf04v4F/QkL8+0PAfX6D+ruGwb5/BPt8vkW9f8I+/Ae/RscAwkL7uYT/JkIGhnxByPiAwT4EwH/+QkP+gMF7fhHEQPx+goA+/AECAX/FgAMA/sAGv71EeYSAQr/Dffs+BT6++wBBP4ADQYD

## Metadata
- source: marked
- severity: high
