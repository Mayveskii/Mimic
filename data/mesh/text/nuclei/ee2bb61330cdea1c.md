# Slot: ee2bb61330cdea1c
## Domain
security/nuclei/critical

## Invariant
Hoteldruid v3.0.5 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2023, hoteldruid, cms, sqli, digitaldruid, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2023/CVE-2023-43374.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['HotelDruid</a>'] cond=or
- dsl part=body values=['duration>=5', 'status_code == 200', 'contains(body, "HotelDruid:")'] cond=and

## Embedding
69/tAx/sAfH68Q4DDQD68/ryA/sDCwH54QQN8PzKE+Pk7fr2+vYGFxcL9fj/+P4MAg8MAP8UCvQWCvcS/RbQHPUU/vbxEO/27xsXAgftDv/59QP0+w7xDxL/990K++oDFwX9f+4c4P3+9fzbCwXzDB/m9vAUBPcGB/kDD/0JDRzvDAcT4RH5BgPvFOrj+AAA/R35B+bvACnnEOkaDQbyBQDm9i8CzfAV/fr5+/X99gMFCxUY/gf2GAYC+AYZDero/wMI9P0CFO8pEvwR8P7/5vn1CAwD/usXAgMKBvAZ9IgN8vbg7vP5BwsNF/Tg/wIO9u/wB/z99xYHR/j96wwKAewNAAAXA/z3DP7hDf4R+wcO/hfzEQry6AEBDRbt8QD89QjgIALpNPr6GgPzBQwU9/EJCPoi+BgR9P7v9uQV9JcZBwYB9wnk3OP8EfUaAgkO6g35+xYzIwEMAiAJH+D9IAQFC/kB+/b1EPwIB/8L6xD1CAD6ARUNEf3+DP3zAQnj

## Metadata
- source: marked
- severity: critical
