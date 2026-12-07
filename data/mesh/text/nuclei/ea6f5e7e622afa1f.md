# Slot: ea6f5e7e622afa1f
## Domain
security/nuclei/low

## Invariant
Codis Dashboard Exposure

## Context
tags: misconfig, exposure, codis, discovery
cwe: 
provenance: nuclei-templates/http/misconfiguration/codis-dashboard.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Codis • Dashboard', 'Sessions'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9vELACjs/Aj17QHtDwUGF/8FBf0UCg7z9Bz89PrO+/AI/wUV9vcDDQL/+gj4DAL1/gIN/AEJ+hYjDvICEiHKDwoSB+39DQT37h0gDgf/EP4NGu/++vEMBBIP+PMDAfAEEAACf+4O/RQG9uz8+gIO9wjxA+wJEAUH+P4m//gGEx39+v3+ABIL/xL0AQoA+/vu7SnuGPrw8A30DOL0HQcDBQzr9DIE3fQJCPn0Cfz1BPf8GRDzAu/4DQH/7fsEA+bq6QEC/RD17/cXBfAI7gL43gPz+Ab/B/ADAQsKDPv08ob/8QjN7/wS/BIMF/fQ/Av57/v9A/rq6g0GMA/5/Q79Ee/6B/sI9fD/9vHkHvP4DvgDDhD4Cw/76Qb1AQsHCu/+8PLmCe4FMPrr/wHu7gD7+vsQB/kZ/Psj/Qb28ukk9p4BIRPn8xzs/QH0H/z8DR0NBvMKAPs4EvMK/xIBEfr3+wcBEQPz+f3vGPgCB9oN/P78CfP7Egz+BO0F+gb2/Qn6

## Metadata
- source: marked
- severity: low
