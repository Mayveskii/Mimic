# Slot: d5efd411f5bd6eab
## Domain
security/nuclei/critical

## Invariant
Apache Solr 9.1 - Remote Code Execution

## Context
tags: solr, apache, rce, oast, intrusive, vuln
cwe: CWE-15, CWE-94, CWE-99
provenance: nuclei-templates/http/vulnerabilities/apache/apache-solr-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- word part=interactsh_request values=['User-Agent: Java'] cond=or

## Embedding
/eXy/h309Aj39wMFD/8MCvYb+fsiAgTq/Rns6/3N+fAKCBgT6/r4Cwjv3xHs+gwGDQEF9foAHeIXGPwB+hLPEvwJBvn2BPUA8iAVBfL7/wb/8Ob9AgAHFiMF+/AX/uQCDgzvefQL8QId/vjvCQwFABTvA/MQD/T9APoS/g0QFxIMFwD+CwL3Dwz5FOvo+Pfy9Qr3+/LsABrs9PUDEQH/6gbuADn92QYWCgP87Rzd/PoLEAYK7vUNEAX36vr68uXr7AsTBAf8+uooIQsN7vMD/+QE+hEF/dH6ChUUEv358IHtCOL2+fvo8f4iFOnVCfEV+vwKBu369QUHLQgc8gj9E975+gUHFgL4CAXnFukE8xkPBgURGf7+A/cCCxERCd8s9QjuFt35MAf/Awzj8Q4F/PcO8wYH/vki+wsB9Pch65ICCvrz/xbi6An/Der2Dg8W7BHm/QQ1HAYA/hr/9PL+C/3/Aw74BwUACvz9/+729g/7B/jt/Q0NCPPd/RP/FA0D

## Metadata
- source: marked
- severity: critical
