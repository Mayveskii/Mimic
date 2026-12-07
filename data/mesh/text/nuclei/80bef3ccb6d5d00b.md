# Slot: 80bef3ccb6d5d00b
## Domain
security/nuclei/high

## Invariant
Team WordPress Plugin (TLP Team) <= 5.0.9 - SQL Injection

## Context
tags: cve, cve2025, sqli, wordpress, wp, wp-plugin, tlp-team
cwe: CWE-89
provenance: nuclei-templates/http/cves/2025/CVE-2025-14124.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200'] cond=or
- dsl part=body values=['status_code == 200', 'contains(body, "rt-team-container")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "rt-team-container")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "rt-team-container")', 'nonce != ""', 'sc_id != ""'] cond=and
- dsl part=body values=['duration >= 6', 'status_code == 200'] cond=and

## Embedding
8uj06Q3uDQf89hQJEgbx8O/3+esO/Qj16Qb78fTMB/T6+xL/8/L7DAIG7f0J+wAC+wwO9wsgBvIbCfz9CAPQHvEa6fcE//kACgUQFgX5CvML+g3z/vr4FiABA98T8Pf1B+bcf/AI8QAJ+vzsCQP8AhPs8AHx//f/B/4MGwAOCBodHAoL7wkP7f/7Cenw9f3s6TLiB/X48RruCuMaFQf5/fgG7y0G1foE+gH7+Pj78Af2CgwJ+xz2DQkGAvMVGu3y7QAKBBD/EuwIAPYV7gb+6vrx+gD/Bv4m8BMLEPIVCJn++/7m9vn+9hgdGPLy/wgM8Pn3Cvr+7xYHNAkH+QsTA+AXAO/+Bfr4BvfWEfr/AvkPCgAPDhnw6gTw/Q7nB/gC+BXtNPPoIwcJBQvy5QIMCP4GBQkGBQIcAf3h7e4F8qMEDQr39wXn8On0CPwVBQEE8gcO+v4uFwgDDw0DGOQEH/sBCAICAQPuHPj6/PEE+vsICxEE/A4REPbyDPXyAxz2

## Metadata
- source: marked
- severity: high
