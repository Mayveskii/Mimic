# Slot: 62b9ccabc19ed6f1
## Domain
security/nuclei/high

## Invariant
Astro - Reflected XSS via server islands feature

## Context
tags: cve, cve2025, astro, xss, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-64764.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/']
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['/_server-islands/[^?]+\\?e='] cond=or
- dsl part=body values=['status_code == 200', 'contains(body, "<img src=x onerror=alert(0)>")'] cond=and

## Embedding
7ur99BX29RD9CAn4CwMECPoOBf0HBQPr8AYE7um6Cu79Af7tBPL9CgT++gTq6vf6A/0M+PMQAQcHFO0GAQjRFBIU+ecD/vcHARgGFgbv/vLyBu4R+hPuGBgV7vkg+eH4HPoFfwEC+v8QAPrl/AcMAgvhAPL+AvT59/8U/Q4SAhH3GfsCAf0DCwjuDf31BxIBBxb+Efb8EBjsBfkABAPvDhL9CTkI3PkTCfnvA/rrCPz0A/kI+fDzGAv25gv84/Dw7hMUAvD7AuksAf4J7PL6A/UC+QMDAegW+BQHCvwD2pHs9gEF/fwKDfgRDfDh+AMC7PT+7wX1/Rn+OP8B9fkGDeoIEhMRCA8CCvToC/X6+P/8+grzBgsA6/YFCA8C5eUhDgEEF/j4GPMFCPjwAvYUFO0D/QIe//oW7/L28fsX/pYMEBb+ABPt4gz3CQX8/hYk5Af2/fxCFf778xkHB/r/AA73FgAHB/EQEgANBfEJ9hnwAv7w9BgI8vn69RgDFgT3

## Metadata
- source: marked
- severity: high
