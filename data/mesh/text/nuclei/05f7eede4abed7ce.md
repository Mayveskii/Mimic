# Slot: 05f7eede4abed7ce
## Domain
security/nuclei/critical

## Invariant
bloofoxCMS v0.5.2.1 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2023, sqli, bloofox, authenticated, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2023/CVE-2023-34753.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'contains(header_2, "text/html")', "contains(body_2, 'bloofoxCMS Admincenter')"] cond=and

## Embedding
5PHw+gvmAfb27RICFv/19vn8BvsXB/0C7RMLAvXNH+cK7gAD8/v7Bg8K6hXt8fYRCxQC8fIbAuwKCwQJByLTIwIQCN37BfX4/hEGEvvlAAf7Bwjx+fzyCgsEBN8b+ez8CAPyf+cL7QUOAP3dDQP1+B/a+gcRA/ANAfgRDRsSDiL/AwIN4AQD/vcCDez08g/09BjyEevu7x3rEOsJGBH6+e/j6jEC1OkY/wn67//q9wX5AgUO/gf7GAH77QUPCfHm+goE6gAIDuknBu4N9vj68Qj0BQkFCucL+gkHA+QO+5MT5+/g9AT2AwYICvja+f4V6/nt/Pnv/BgHOAQE8RYEC+UJ//QLEAvt9AfmIAIPBQYCBBX4Dxb59wX4AwvpAPYF8xrqLe7+MufwHP/vAP0DEgIKEPkYDRIh8gf28vMY8pkFHRHy6Avo2+35E/UV+goQ+QYE/AMvIwMJCgcGFwUEJvoJ+AQJ8/ftDe0HE/YM5QwA/w75BxUPG/X1Gw31/w/i

## Metadata
- source: marked
- severity: critical
