# Slot: ae7aa6cc96d8bac2
## Domain
security/nuclei/high

## Invariant
MindsDB -DNS Rebinding SSRF Protection Bypass

## Context
tags: cve, cve2024, mindsdb, ssrf, dns-rebinding, oast, vuln
cwe: CWE-918
provenance: nuclei-templates/http/cves/2024/CVE-2024-24759.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(tolower(body), "mindsdb")'] cond=or
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
9fQD6xP9Bv318v0CHw38DOwQAxAICvzn6BED/ATDDebr/grx6vT7Bgv28vbw6RQMBQAIAe8lAfUWDvUPDgXPDgsKDtzzDOv68AsXKuwAHwb2/QD8EAL5CRIL8+wr+9UCGxPufuwM2QgM7Aft/xMH8xjqBQr6/PgI6OwgCA0M/x0QGAb89vwKCesEA/kAEPn3+BPbCfbs9Crq+ekhDAv4BwwD9zAB3v4S+wDt9vzg9gAAA/kQ9/Po+O/n8QIS6t7y4wcUBgH4B+QmCvUT7QP+7v8A/QQB9ugHABoK/f8I64H29AL98gAG+PoNFuTh/vcU6Nz7+wUA+BcIN/Qb6goYHNAJ8e8h/f0RBgnnBfAM/AYIAvsNGfsJ6fD1ERMMA+b7Bw0BIu7uJgIU/QLiAQYEGwAC8AkPFPwtFPPz8/sd/6ER/QEEGBb/3f0BFvbu+R4cAAbv8Rk6IAj58QoGCPbgFw4HBfH/Huv1DPsOEvYI9xf5Av4I+xcNCvvm9Q/mCgn7

## Metadata
- source: marked
- severity: high
