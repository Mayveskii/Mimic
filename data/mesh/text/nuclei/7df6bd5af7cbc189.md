# Slot: 7df6bd5af7cbc189
## Domain
security/nuclei/high

## Invariant
Node-RED - Unauthenticated Access

## Context
tags: misconfig, nodered, unauth, rce
cwe: CWE-306
provenance: nuclei-templates/http/misconfiguration/node-red-unauth.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/flows']

## Gate
- word part=body values=['"id"', '"type"', '"wires"'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+XqAhvqBQTy+xD2DPkRDuca/wIKAv8ABBDx5fjRAe4JAB779u4E/gz7+hAEHvwYAO4LCfcKGwsYBgsH/xrbBhP8+vH5/Qn26hYXEAf6Av0JDvH6Dvf0Dv4O/PgKCu4HDfvyf/cG/AgIBQH7/QMK7wrlCPkHDPgLAA8Z9QED+x78IewM+v39BxP2E/wG9fIB9gnjKPcK/RDt9vH7CAEEBwTv8yT82ggZDfrnAQXpBf0A7hT8/PP5HAAFAAIMFuPz8fPy8QXu/ekoCPgP4QQG+gj85wz2C+jwDAsSA/r37Y0F8gDv9PQN/RIWHOvxBf0O6/sE+Pbw7PgGNgf67O4PAN7/D/oPHff7AfDhFvvkBxoK9xr6FwgL7QAAEhQC+t4S9PHsGfP/IxL5AxD09f4OAwEPAuoO7wgb/Pf3/fQp7KH7FAXlBhPl9Pv6Hf33+QoXB///FQ4w9+4RAhQDBvACBf8D/hv2BvnsDvkBB93+BRH18vbyGAMJD+z26wn1C/35

## Metadata
- source: marked
- severity: high
