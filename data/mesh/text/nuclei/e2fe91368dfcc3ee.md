# Slot: e2fe91368dfcc3ee
## Domain
security/nuclei/info

## Invariant
KevinLAB Devices Detection

## Context
tags: iot, kevinlab, discovery
cwe: 
provenance: nuclei-templates/http/iot/kevinlab-device-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/pages/', '{{BaseURL}}/dashboard/']

## Gate
- word part=body values=['<title>BEMS</title>', '../http/index.php'] cond=and
- word part=body values=['<title>HEMS</title>', '../dashboard/proc.php'] cond=and

## Embedding
7/P/AR/xEQvx/AzuBvwTCA4NCvUTAgXy/RQK6gHTBPMLEhMK9ekABBH3/AsGFQP5/PcdBfUN/wQfDhkF8yHYEAIG9+/oAQ78/BkIBRTz+wL2FO7/9wHyBgwL7/wDC+ruCu/7e+0J+QMH8evo8QkGAAjvEuoNDxAC9gkk7v8BCR/8CvoF9gz8CRngBwMDAwfg7g71Efrs/h/wCAIQFvv3FfgA+ysJyAUJEPr9HQz67/rxFxH59Oj8Cfb49/IBFe368QYG7Af8AuEaCgEL4QAE3wL1DvoA+uDzAxkTBvkA4YH69RXi5fv8/QMWHu3O7g0F8P4M+//t9gT/MhEK/fUB+uIKGfgI+/HiBfXfDe/5AhIMAg8CCwwA6Qb9+hMO9PoZ7u31Hu4CJgcAEgf37AMTEAAaBPgd+ggP9gYE//EcAZ8DJh3d+x3i/gb6DQQC/RUZ8AH5BwU3AvwEBhUBBuf7/PgCC/L16/wBCNXxDgL48gn4AvLzBwsXBfLu+wz8BBH3

## Metadata
- source: marked
- severity: info
