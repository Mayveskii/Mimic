# Slot: da4c4d3ddec99e95
## Domain
security/nuclei/critical

## Invariant
Auerswald COMpact 5500R 7.8A and 8.0B Devices Backdoor

## Context
tags: cve2021, cve, iot, unauth, voip, auerswald, vuln
cwe: 
provenance: nuclei-templates/http/cves/2021/CVE-2021-40859.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/about_state']

## Gate
- word part=body values=['"pbx"', '"dongleStatus":0', '"macaddr"'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
5fH4BxHx/g76/wn0EAMZ/wf3AwkF/wvp9QwB5P7J/gEE/RACAvX+Av8K+wsN8gYI++8TCvcM/ucPDw4ODAnRGgQL/+nx8g39BwsJFArz9Qj2A/kXAvP+FQ/89Psd//L1GPPqf/D69vIWAvHu+g0P/iT0GPUF/Qn/7v8S9BICBhP9IPMNAwgKDQEGGv729AfvCgztCgL0BRnzAgEH8wj2Bf3v+CX/0fYEAvbpBBX29/b3+PIH6vfuDgQC/voDANsHAQEL/vgH+uccDQkF9gj03gz/DPUHBebn8RYJ+/YX6Jz38f7y9gf6CfQQFQcA7w4C++oN/wPxAf8LJvcD+gkOCOb2AwUWCgHqBvPt/fcMBP4C/A4PChfz8wIBEQ0E7/gMCvPyE/ryJQYE+Qb6/gP3Df4LAAL/AQsXAPUE+fsU/q3wDAf3+v324QLz/wkKCwQc9fkECwotCfEE+xv//uPsEgIQ//36Bff8/PgIBPT/+gr8AfH4DgYM/gDt/hMAAwQJ

## Metadata
- source: marked
- severity: critical
