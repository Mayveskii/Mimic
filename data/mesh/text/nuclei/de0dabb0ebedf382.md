# Slot: de0dabb0ebedf382
## Domain
security/nuclei/critical

## Invariant
Quotes llama <= 3.1.5 - SQL Injection

## Context
tags: cve, cve2026, wordpress, wp-plugin, quotes-llama, sqli
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-56062.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "/quotes-llama/")'] cond=or
- dsl part=body values=['duration >= 7', 'status_code == 200'] cond=and

## Embedding
3eUABQ7sEP4F7gQMLAL3Bvb28QUNBg3p8Qf35QPYDOv59wEQ++sEIAQA8BD25wAGBRX/5gEKEewQG/EKAQzPGgIQ5e3vBPzrCBMMEfcDBgYN9Aj4/v7+FBv/+N4YA+34De3lf+UO6/YOFfrmFPgFBhXg9/75+PgFAvUDAAj7FhsNEw387BAP/Rj5FfTy7ff9+yL0EvPv5h72FfIICg7vBAb/8R/83fQEDfgIDODz+v/0GAMb9RjsEfME+P8Z/ff06gIG+P0FHOMbBO4S/Pf85/z7+REIDu8X9RMcCecE/4cG+/nj7f3+/RoPAgPmBgr64PwL9QH76hUAOhn97A0G/Nwd/e3/9wf+BwbYF+wF9gML/RgGFxME5v3yBAfy+fT7BCLqKfrsJv/0A/3vAAT6APwGEgUVAAUl8fjl9ucJ+7EFCQ/wAw/R8vnqEgH+CPIK+AkT/f01HvL+ASAHI+8EJgAJDPn7AAfeHAEQD/T98gAKBgv1+AMJFQHzB/r8DBH2

## Metadata
- source: marked
- severity: critical
