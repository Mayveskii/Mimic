# Slot: fe36fdfa27cf23c7
## Domain
security/nuclei/critical

## Invariant
WPBookit <= 1.0.4 - Unauthenticated Arbitrary File Upload

## Context
tags: cve, cve2025, wordpress, wpscan, wpbookit, intrusive, file-upload, wp, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-6058.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "WPBookit")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "success","status")'] cond=and
- dsl part=body values=['status_code == 200', 'regex("uid=\\\\d+\\\\([^)]+\\\\) gid=\\\\d+\\\\([^)]+\\\\) groups=\\\\d+\\\\([^)]+\\\\)", body)'] cond=and

## Embedding
7t/44hnh9Pz5FCEAA/b58Q/48gkZ+gLt8gP0+Oq6++v67h3///kIAvIJ8gIF5gUMAAUC/xAPAfYPB/MQ/w/RGhYl8vD6/e4JBSIgBv/+9QH6DO8A+Pz8/xH/8usf+vX1EwP5f9P48fcOAfzn/foLAhHdEPn2APAHA/cYBPsADxMKHP4QBwAQ+gMGH/j2DPL48iHxHBL58hHe//oEDf39+Q4E8zzx1w4OA/3y8xcG9Pn8CwgF9/z4HAH/8QcgLvP71+0QC/j9E9Qj/voN8wQB8fv19fHy9d8O5hoQCuX1BJX5/Pr35QgE8g4TAev3CAsX4/oH+gPn+goIMA8D9QQeBc4LBu8QBg8EDwDYEAv6DwQNBgYEFR3z8QP4/B/vAf4M+wHsL/fxLREA9xDv/un7/Q0TBvYL9fggAQT76Okf9ZL1BBb7+wvo7AnbAvT1EgkNBRQFBvdGEQX/AiENDunvE/oFBhgE//TqBfvw9+0CCgcBCv4FAQoUFPLuBAv9Cxnp

## Metadata
- source: marked
- severity: critical
