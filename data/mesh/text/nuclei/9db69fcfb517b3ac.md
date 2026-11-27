# Slot: 9db69fcfb517b3ac
## Domain
security/nuclei/critical

## Invariant
Dokploy <= 0.29.12 - Authenticated RCE via Command Injection

## Context
tags: cve, cve2026, dokploy, rce, authenticated, oast, intrusive, oob
cwe: CWE-78
provenance: nuclei-templates/http/cves/2026/CVE-2026-72867.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200'] cond=or
- dsl part=body values=['contains(body, "projectId")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(body, "composeId")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(body, "customGitBranch")', 'status_code == 200'] cond=and
- dsl part=body values=['contains_any(interactsh_protocol, "http", "dns")'] cond=or

## Embedding
8v796wfnAgXuBh/uF/gI+/T2AgYN+g7qBBfv8/vLE/4H/AgF+QEGCQ768gr4//MDBQcX9wQUBuz7EAT9/g/cEwYD/PgFAP0D+wH+BvQA9vDyCQX29vkCCRkP/AwX8e4GDAHmf/AG5Poa9/fxAQEDDyjpBe4EEP0AFfsDCwj6FQ4CCPcK/QwKEP/9AAXvAQX3AxbzDwbv/SPyCPn4AwX0/QLt9SH73QcVCQb97wj9A/X+GAIRAAnpBhH83wID++389AQJAPUFCu4eE/0C5ff7//sG+AYTAeT56ggD++oC/5D6BAT4+A36AP0ODfTu+gYN5gUH9PrqCgkPJP7+8w4PCeYT/wUcEw79+AHcIPfzAA4E9xL2DAL69wf/+QLw8uwH+Ar5Ge8OKvLxDf/qAwL3B/8E+/0NAwkg/fT3DvoY5p4KDRQB+BvoyQryDPkDBgEe4ATmAQkrCvr7BhYLA/L/B/0GCwEC+Pj19wkEBfj69hTw//j57wwQEv7v/QD4GBv9

## Metadata
- source: marked
- severity: critical
