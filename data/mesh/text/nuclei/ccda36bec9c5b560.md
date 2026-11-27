# Slot: ccda36bec9c5b560
## Domain
security/nuclei/critical

## Invariant
D-Link DIR-859 - Information Disclosure

## Context
tags: cve, cve2024, dlink, disclosure, unauth, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2024/CVE-2024-57045.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<name>', '<password>', '<account>'] cond=and
- word part=content_type values=['text/xml'] cond=or
- status part=body values=[200] cond=or

## Embedding
7uX7+ynx+gLt+hb6BAIEEgIJCAse/RHw9hUE6vbWBebz9Qr98/IE9AkD8vrx/v4FB/sABwAHAwUfDPoRDg7MGBAR9uX4+/vu8xERB//y/vb3DgHx//0PGRj2/Osb9+D8Ff33f90C9PkZAQPuAgIRBA7kEf8ECffzAPohBPgGBBsGMf0C+gj8/v/9DvHtCOr+AB7mEgkBCB3j7fX1Cfv3DxLoAT341QMcFOr27QTw+Pb3BAEb9uv5GfkJ3wcRCNn07fv3/v0K+fEfAfQf1gH33v718A8EAu799hQPBfX99Y/96gbq9Qf9+BYTHfPT8QgrAf8YAvz++AAENxD/9/wm+dsE7+sNAvf6Av7qEPn6Aw4KBxINFgn2//T1+Av95/QFBvD1Jfz8FgH+EPXh/vcFEP8NB+wKAvkgCAfmA+sT/ZT5CwXoAiPt8fEIA+kBBhEg+foQAwI/H/AB5CkBFPT7CQIJDfcADf8F+fYNDAEX9RP1B/cCDQwXBvz28gcFAhz0

## Metadata
- source: marked
- severity: critical
