# Slot: bbb274bb209dedfc
## Domain
security/nuclei/medium

## Invariant
Label Studio < 1.16.0 - Cross-Site Scripting

## Context
tags: cve, cve2025, label-studio, xss
cwe: CWE-79
provenance: nuclei-templates/http/cves/2025/CVE-2025-25296.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "label-studio")', 'compare_versions(lsversion, "< 1.16.0")'] cond=and
- word part=body values=['<img src=x onerror=alert(document.domain)>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8Oj/+hT57Q31BxD4DRUGAfoTC/MCEQTp8Q8D5ffNEPwEARYJ+vsDDQ8L9/r1+fr8AAET9PYH9AARAfgV+//BIgUU9fPyDfP8+BINBQrqDOz2BP/6/Qj9GCEJ/OsaCOj7Hfz3f/cJ8/QM/urqBAD5BxnaCez5/Av8CPsSBAMPABP3DwgLCRsICgICGfcBDwHu/RXyFvHxCyXpEvUMFPj/Cw/1BTAB1v4OAvz59QXuAgADDQgNBQXoFg788e8FEf3p+wQDDv4GBOIrFwMF8AAN+gP48hAM++MK9SISBeET8Ij/9gbu9wH9/g8dGu/P8f0S4gP6BPLq9An6K/8H/wkDBNoLCP0V/vv5/QDaB/L89wH3/BD+GwkJ6vn28wfv9fwICBDcJvkEJAP8CQrZ/PIQ+gAC9goM+foV+v/s8PUW+6b6DQzt/Q3t6RT//P8F+xAh9RwAA/soFf4C8hUIE+f9GgAFAPztAQP1/OEA/OwGBQDq9QXu+BANDe71+g/zDxPp

## Metadata
- source: marked
- severity: medium
