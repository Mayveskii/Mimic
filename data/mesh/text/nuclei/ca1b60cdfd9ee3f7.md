# Slot: ca1b60cdfd9ee3f7
## Domain
security/nuclei/critical

## Invariant
WordPress Best Books <=2.6.3 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2022, sqli, wpscan, wordpress, wp-plugin, wp, bestbooks, unauthenticated, presspage, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-0827.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration_1>=6', 'status_code == 200', 'contains(body, "Account added successfully")'] cond=and

## Embedding
8dz1+hLp/fv+AwsSCAjt9wL69/4OAvrv8QL4+PzK+vD38wj+/PQEDv4O8gkN7QkDBQn6/wwZFOwYDPIQ/BbLF/gX/vfyBfD+DB4XCwP8DfoABAf2Av36CB8F/tsY7vb3Dv74f+QI4/gL+QTU//wB/B3k+/gUAAQMAfIDBQIBCBUCEwgK8AsG/PsFFO3s/ff47ynzC/D8+BftDu0WFwLz8/wB7ivx1/kV+QMC9fYJ/f75Ew0U8wP1EwQA/wcgHvnu6QQEAvkLEOQT8/IF/P756gbw+wkC9e4H5xz4GvgGAJYH9QD34wLy9xcEBPXuBgIS4+n0AfgC5wwOKgwG6gwPAOYLBfv/+wj9BBTjD/4O+wgMCQH+FAv26/ztAwry/fz+8g7yKf7dKv0BEAsG//sD+AAMC/cMCgcVAvz17uUb8KQFDQ/17v7c9eT1HPkRAQUU8wkJ+v03JgD/ChUJFff7JAgDDQEK+P3sGe4H//D+8gULCQYE/QcPFvL5EAL6Chrq

## Metadata
- source: marked
- severity: critical
