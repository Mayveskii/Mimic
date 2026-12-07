# Slot: eabf35a1b9b4cfb8
## Domain
security/nuclei/critical

## Invariant
bloofoxCMS v0.5.2.1 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2023, sqli, bloofox, authenticated, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2023/CVE-2023-34755.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'contains(header_2, "text/html")', "contains(body_2, 'bloofoxCMS Admincenter')"] cond=and

## Embedding
5PHx+gvmAff27RICFv/19vn8BvsXB/0C7BIKA/XNH+cK7gAD8/v7Bg8J6hXt8fYRDBQB8fIbAuwKCwQKByLTIgMRCN77BfX4/hIGEvrlAAj6Bgjx+fzzCgwFBN8b+ez8CQPyf+cL7QUNAP3dDQP1+B/Z+gcRA/ANAfgRDhsSDiL/AwMN4AQE/fcCDuv08g/09BjyEuvu7x3rEesJFxH6+e/j6jEC1OkYAAn67//r9wX5AgUN/gf8GAH77gQPCPHm+goE6QAIDuknBu4N9/j68Qj1BQkFCucM+wkHA+MO+5MT5+/f9AT1AwYICfja+v4V6/nt/Pnv+xgHOAQF8RYEC+UJ//MLEQvt8wflIAIPBAYCBBX4Dxb5+AX4AwvpAPUF8xrqLe3+MufwHP/vAPwDEgIKEPkXDRIh8gf28vIY8pkFHhHy6Avo2+75E/UU+goQ+AYE/AMvIwMJCgcGFwUDJfoJ+AUJ8/ftDe0HE/YL5QsA/w76BxYPG/X2Gg31/w/i

## Metadata
- source: marked
- severity: critical
