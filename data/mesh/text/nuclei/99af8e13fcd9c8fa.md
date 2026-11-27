# Slot: 99af8e13fcd9c8fa
## Domain
security/nuclei/critical

## Invariant
N-able N-central - Access Control Bypass via Path Confusion and Forwarded Header Spoofing

## Context
tags: cve, cve2026, n-able, n-central, auth-bypass, acl-bypass, soap, vkev
cwe: CWE-284
provenance: nuclei-templates/http/cves/2026/CVE-2026-86206.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', "contains(body, 'SessionID')", "contains(content_type, 'text/xml')"] cond=and
- dsl part=body values=['status_code == 500', "contains(body, 'ServerDMS')", "contains(content_type, 'text/xml')"] cond=and

## Embedding
9ubw/Qj2BBXzDQr7FfEPA/EHCB8QCgLs9g8L6/rBBfX+/gf09vYT+xAB+PkI9wAIDPoM/vocC/MNDQIBDgjcDwfyCOr4CAQF2xUHGvz6+vf7//gM/gv1EQ4E9/ohC+rvDfPyfwL46+4Z+AH3EAMU/xTnBQML+fL+DPca9wcACiAGFP38CAb9AwP2BAD9Cgz4/wntFPzyCiTlAPH2BA76DvvtATEJ1QgM+u/v7e/1+P72FPYF6fPtEwcB+hAQBt4A5P34+/3tBuccCf//7O3+4QYCAQL2B/P2+w0S/vcS8ZL+A/4B7gX88vwZFt39ABML8vMcBAIF+P0HLfQZ/PYV/+cCDQUCHAgBAfjnD/b4DATwBPkHERLn/QUIEAf/8fQMAfz4EPD9J/7/BQjj9fv5A+UA+v0C//wR9QD6AOsOA6H4CAX+ARj22Qj8FQUFEQgi9f4LEwowAfj++QsCCu7xE/cMBggIC+XuBv4ABuz5BBv7CPX9AhsKBOTt/QYKGg7+

## Metadata
- source: marked
- severity: critical
