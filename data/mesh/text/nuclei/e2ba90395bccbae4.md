# Slot: e2ba90395bccbae4
## Domain
security/nuclei/critical

## Invariant
Metabase - Unauthenticated SQL Injection

## Context
tags: cve, cve2026, sqli, metabase, unauth, rce, kev, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-72898.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "json")', 'contains(body, "\\"version\\"")'] cond=and
- dsl part=body values=['status_code == 400', 'contains_all(body, "\\"errors\\"", "\\"password\\"")', '!contains_any(body, "disallowed key", "unexpected key")'] cond=and

## Embedding
7tTpABTYA/ryDRb/HfwK+PQECfcGAf757RL09O2+GvEA9P/++AD5BhYN9QAE8PkKDgz9/gQYDPoJBgYP+BLaDfga+936/wD45hodEe4MBwH++A0A9wn1DhkIAAUY5vHyCv/zfPIJ2vwE9/LmCP4BDxHh/fYSEev1DfkHBA8I+RsEEgMJ9gz0/QD0Evzn5+303ijvF/P2BR3tE+4MBQzz9QHn9z/30e8SDgr+8Af5Bvb5AgAc/wXxGP/37/8ZDOIC7AT0+wEGE90nFPoX7gLv5f7/AwbyBeQA/A8bAPYD+4EN+fvj4vr39gYSI+/o/hAF8Ory+f716AwXMgPy9xcMANkF9vYGAPzw8P7YG/n+/xUX/xL+GAsH5/wAGCcC9fYV+f/qKOzzN/oD/QXwBPwMAAkHEv8YCggX+RMB9PEh8aEEAwcC/RLe2vcAEwH9DAgZ9f/3AgY6FP0I+hb9IeYGDgULEgIGAPTbEgoQB/AV7xHvBA75CAYPI/zv/hL9ERXn

## Metadata
- source: marked
- severity: critical
