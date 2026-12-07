# Slot: eeb8d4579ac94ddd
## Domain
security/nuclei/critical

## Invariant
RSFiles! for Joomla - Arbitrary File Upload

## Context
tags: cve, cve2026, joomla, rsjoomla, rsfiles, file-upload, rce, intrusive
cwe: CWE-434
provenance: nuclei-templates/http/cves/2026/CVE-2026-57827.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "\\"status\\":\\"ok\\"")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "\\"status\\":\\"success\\"")'] cond=and
- dsl part=body values=['status_code == 200', "contains(body, 'VT-2026-57827-{{marker}}')"] cond=and

## Embedding
4uX88DDr9/Ty8w0IDPUJBAME8hUPChHu7v7p6+/NEOn7+Az87e8GAQD/8Qri+gENAQwK9gIJ+usUFf8G8xvKHQQK+vXrDOMN8RwWBQUA7gX5B/oBBBcAERX99vokB/YUABb8f+T/+uQHCQfxGPb+AAzRBuUKCPD0AQod/xAFEQ8RGgUS+QYHDAYFCv/0+fn2BCDtFQPw9h/yDPH1Dfn3+/7eAzzsyP8GEvL2Cg7n/AsPEQwJ/Pv/GOwH4QAICuT87egaCfoFEOoXEAcT6OsD/PIE6woB/MQg3hkeEPDnAY0C9vj17xkH9g0aB+Th+QT+5PEC/fvuByUULRn17wkkBN8M5fsaCwcSAf/cCwEF9Rf7+Qn4CR30+/P8Cxv2DPAN8Qb5Ee75LgH4AAja+Az7BAUWCu4Q8vgi7wz87fwc9JcIDQj69w7X9hX+Eff5CQMLCBvr+wxIC/cK8gr4/PMCEgAO+g4F/PjyBe7+Bub7Awj0Dvz+CBQSCPv5+gv5Eh7h

## Metadata
- source: marked
- severity: critical
