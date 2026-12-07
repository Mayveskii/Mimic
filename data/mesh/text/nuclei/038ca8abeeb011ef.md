# Slot: 038ca8abeeb011ef
## Domain
security/nuclei/critical

## Invariant
Mura/Masa CMS - SQL Injection

## Context
tags: cve, cve2024, sqli, cms, masa, masacms, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-32640.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 500', 'contains(header, "application/json")', 'contains_all(body, "Unhandled Exception")', 'contains_all(header,"cfid","cftoken")'] cond=and

## Embedding
7Ozq+gXx+wL8+w/vEfAD+/QEBvcJBvf2/gUB+O29COsC8P/56P0FBSMH8gD45QAGFwoK//4aBe0WAf4Z+xnJDgAF/+z9B/EH+BgHBAUE9g/w+xPv/gLxHSQC8O8o5ev8CAjpf/UF6PQCGgfkF/wKBhPs9fMgBPXxBvb/Ah39BiD5CgMR8AUKAwT5Ev3p8AL48RXu9vrmABzuEu4ZCAP///zu6zIK1/EPBAn3CwD0/e70DPsb/xQEE/wA7AMR8fHy7gQD+wr4AuEsEekH/PH1+AT2/A8LAd4A9hUc/fQU95EM+/bg7AcBAwEGE/Xp9Qv+8vIE/gYC8ggOMBDp7RYN/+kI+/8TBQv7AQHlD/kDBhAE7xXvFw0A8f39Dxf6/+n//BX5HPnkK/j2GQTy9e0P9xX4CQkZFg0N8u7+8v4X6KQQCRAD5QTq5gwZFgEZDgYP8Qf4/P8sGe0F9xQOHPYHGw0PG/gG//reEPQFCOsG8Qf4DAzv+xb/Cf7wAwv3DwDq

## Metadata
- source: marked
- severity: critical
