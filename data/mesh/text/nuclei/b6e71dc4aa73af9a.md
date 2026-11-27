# Slot: b6e71dc4aa73af9a
## Domain
security/nuclei/high

## Invariant
ZzzCMS 1.75 - Server-Side Request Forgery

## Context
tags: zzzcms, ssrf, oast, vuln
cwe: CWE-918
provenance: nuclei-templates/http/vulnerabilities/zzzcms/zzzcms-ssrf.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- word part=body values=['{"state":', 'list":'] cond=and
- status part=body values=[200] cond=or

## Embedding
7gLt7gv7/vjoCQL0+RIBCvcRDgoU8xX9/A3yAP7NC+3z8wX1B/8DCRML8PP35f0NAAIIAvocBgEmDvYK+vTd/AoKDOj8A/MC+A8DDgT9+/fn/vXuBgL8FB8A9PAi/uMOBQbyf/kA8gUTBwL1Cwr++RHlDPMLEvgJ8vQh/AcG/yAUC/kJBAgFDQH+DPH2/fPt/AjrB/Tu9SH29f0KAAf/+gfzBjMM3wAT+vr99wjx+fv++QcL+QDzCPv26vQM9+rz8f8H//QBA+AeFfIP6/IJ8/8K/P0ECOX4/gQDAufw2o3y/fX59xED9QYeFu7UA/UT/wj89/zzAg4BMAwC7QUDEuAJBQMTDhb88/vtDgUL/gwSAAoHFAH59e8BAQsI/N0R+Pb5JOrxIwLuCBL36gMRCxEMAQoM7xAh/wf09fQl96gVFhrz8RPy3AP+CPbqCRwL8wz3AAo8Gf8I/gsJ+Qn+FBAD+vQF/fjwBuITBvUF/Bj58QX3AwgR//kCDATxFQTh

## Metadata
- source: marked
- severity: high
