# Slot: 0d0fed8eadd939f6
## Domain
security/nuclei/medium

## Invariant
Commvault Initial Administrator Login Process Vulnerability

## Context
tags: cve, cve2025, commandcenter, commvault, unauth, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-57789.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/commandcenter/publicLink.do']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "userGUID","token")'] cond=and

## Embedding
/PD/6hLp/goE/hL9CP//B/AbEAP6AQ/w8w738fO++OsC+hII9gIL+xkJ4wMB3wT5FfcT9fMiBfgT/QAK+vfGDwUJAOPs/vX79RYICeb5BAv6De3u8QYFFRX5B/cbBfb5IwXwf/77/e0VHvztBv0VBxrmCvcB/e4BCvAaBfwI8hgD9QsMAwEM/A/4D/T1Af7w6w7wC/D3/Rbm+AYGEAn2Awnh8TEM3/4RAP7u9Pbj/fUO+/QbAg71FwgE6gL++uPt2u4NBwXsDuYuEvgT5QTw9AL99/oK+937BRYmFvsi64cB+QHo+fz2+twgHf33Df8LEv4C+PwF/fAPI/0H8woSDd8TCvkcDAz6A/nrB/PyGgoCCRf2EBrx7gEKBQv49egB+/zwMub1KA7o/gLr9+4P+PP6+PQZ6A8UAQn58+8T/aDuEwsR/Qfn3woACvUOBx4Y6hDvBw4sB/4H/BMcEvT1IAwYAgzyFfboDhH2BesS/g/q+e0HCgoZDez2/BYAGv3v

## Metadata
- source: marked
- severity: medium
