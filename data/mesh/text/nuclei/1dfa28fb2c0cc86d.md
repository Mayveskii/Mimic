# Slot: 1dfa28fb2c0cc86d
## Domain
security/nuclei/critical

## Invariant
WP Travel Engine <= 5.7.9 - SQL Injection

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, sqli, wp-travel-engine, unauth
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-30502.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['addtocart', 'tripID'] cond=and
- word part=body values=['"success":true'] cond=or
- word part=body values=['booking_process_nonce'] cond=or
- dsl part=body values=['duration>=7', 'status_code == 200'] cond=and

## Embedding
7dT9+wbwBAHw+wkICwru7/z3/PUPAAHy4g//9PjJ/ers7wkI9PcAEA0M9QYO+AUJ/f0H9wIWFPIYFu8K+gvOFfse8PPz+fr5ABcWDfkB/v0R/gP1C/LzERoA+tUZ9fsBDfHtf/AS7P4CCuPoAPgC+R3t7/gGB/cKAvQQFQUEExcKFQYI6xAC6gf7Gu3v+Pfy5CrrD/L39x/gB94mDQ75BPrz5zD71/sM/AP++f388/v7HQwD/wvzFQX79QUfG/fv8P0I//8PG9wiAPQT6QH06PoBAAUFBvYR7BgQCOkHBpH79v/Z7f78/BAKEvP1AwkV8e/+A/wB6gwFOwME7AsMDegN//4L+AX+CP/iFf739ggXBRECFR727P/vDRLt9vgB9gfbL/vaMQ38BQbz/wwLAgMVEP4R/wAXAP/n6+UL7p/7Dhjv+A7e7+fvDgcVEAEG8A0H9gEwKgYFCyEHGtvyIPYPBgQABPbqGQX8+vUQ+wUIHBIHAwoQBfP1Cv34BBXp

## Metadata
- source: marked
- severity: critical
