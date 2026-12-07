# Slot: bbbddebe04409f12
## Domain
security/nuclei/critical

## Invariant
Django QuerySet.order_by - SQL Injection

## Context
tags: cve, cve2021, django, sqli, dast, vuln
cwe: CWE-89
provenance: nuclei-templates/dast/cves/2021/CVE-2021-35042.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "ORDER BY") && contains_any(body, "ProgrammingError", "DatabaseError")', 'contains_any(body, "psycopg2", "MySQLdb", "sqlite3", "cx_Oracle")', 'status_code == 500'] cond=and

## Embedding
7u7s5xX//fYS8v71EhcDAPr9+ff7E//o6wQR9fbAEOnz6v38+AIGBgv/9vkMAQ4FAv/7+u4CCuMRFAAQDBrODfIKBO/xCfb8+iMVBPr6CPn/Agb5DgMCDCIS/uoPCvYMDQD6f/YM5gYCB/TaDvcCDRrr+QISB/D6AAUQBQkWCyv7BP/+5gz1/An8Ee7r6vn//ynsAtvr9x3v/+YNCwX/9vbr7iv30PcCDA0GAvsF+vcGBQEc/gT9FQED8/4ZA+78AAAMAf0HB/oiBewF7P3r8gjz+A4HAeIL7hIU//QCEZIO++/g+QIA9yIPJgPo9wf98t70Bu735gj4Q//v+hcPBO8DAP0TAgIH//3fD/j0/A8H/BPxDwj35wLzDRfu+uzv8Q/pGQXvGP0S/Qf+DQD+AAQFAAsIDxMWBP0C3/kZ97oPBBsH8wjs7fH4FwMD/AUC6g0C+wwsI/sC/BAAFfvzIwoZDQoP+/fmCPQKC+8C/P75EQUCBggCD/b2AQvsAw/j

## Metadata
- source: marked
- severity: critical
