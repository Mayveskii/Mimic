# Slot: 46acedb4abc61ae8
## Domain
security/nuclei/critical

## Invariant
WWBN AVideo Encoder < 7.0 - Unauthenticated OS Command Injection

## Context
tags: cve, cve2026, avideo, encoder, rce, oast, unauth, intrusive, vkev
cwe: CWE-78
provenance: nuclei-templates/http/cves/2026/CVE-2026-29058.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- status part=body values=[200] cond=or

## Embedding
5O7q7xXs+PzjFRDxGAf/+/f9CAYP+gnu9Bf2+P/B+ur//QAI9f3yDRUE+Az/7gMIBBAL9gQVB/D9EQAF/A7aFQsaBOzs/fv7AgUMBwMG+gL5Agf/+f36DhUM7OwhA/EFF/njf/P+3+kd9fL54wb7/RTnBvUCDPn8COoJBgf+BxUKEvID/QoCDgj2CPH+Agf2/xbuD/T28xXgDPAOEAP08f3w9BUB5vAaCPv38iAEAfX9Hv8L6P78Cgjz+vcQE/z98P4OAPz5BecnFQUE6AHv6gj/8AALBPH99BIV/fX+9oIG/v/z5xUJAwQMGenp+gsh5P0R7QjwCAEMJgES9gcPF931Dv8XFPz08wPoFPLzBfwAABL/EQEF+P4GER/39ukB/gzwJ/IAJgT4DgT47/L9BwUHEQEQ/gwTCgT19Oga7J3vGAoH8gbb4f3fEvwB/gwb6wvy//M2Dv8ABRwBDvb6DvoJEgoVCwn0Bw7//gIGAAP/DP8IAQsLBPb1Dg7uCA/u

## Metadata
- source: marked
- severity: critical
