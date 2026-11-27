# Slot: 38a8b2eff321bbcb
## Domain
security/nuclei/high

## Invariant
MinIO Browser API - Server-Side Request Forgery

## Context
tags: cve, cve2021, minio, ssrf, oast, vuln
cwe: CWE-918
provenance: nuclei-templates/http/cves/2021/CVE-2021-21287.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- word part=body values=['We encountered an internal error'] cond=or

## Embedding
6/YB6iD09/j4A/zuAhH9/PsIDgUS/RXu7AcFA/zGHd/w7Rb+EvL2BAoD6f357P4A/wwJ/vsYEfQkGfcNEfjVBwwXAufmA/MI8gsRFvf7Cfzl+gL6BP71GigM/+Us/tsHIADlf/cE5/wTE/XrEwv0EQ3g/u4FCfgE/+0e+gEJERoPH/kE/PkGBfcAEe7uBPn08BzwEALsCCjOC+kLBAr4/Q38+zIF1fkh/QX+C//i+Aj9DPcY+PvnEP708vkQ++H+8/0PAgPv7vgjCvgb7vEG7wIP+foRDtkC8goDAt/53of18fLu+QgF9f0bIvPb9fQR9AgN+vXzAg4LOBD44QkFDOAH9fwNCw8H/gjrDt4DAPoc/Q0CFQf0+vn79RQA8OEY/gXqLuYAMPP5CAj28wsNEQYL9fYb/v4aAw35+PMP7Jn/FxH0+hLt4Ar9DAHzAyQR9QruAgBLAPUL9RMEAvACJgQM/u74CwDw/fYTD+UI+g76/gP5+x0VBwH/DA7wBQ/0

## Metadata
- source: marked
- severity: high
