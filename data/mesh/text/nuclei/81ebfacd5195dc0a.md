# Slot: 81ebfacd5195dc0a
## Domain
security/nuclei/medium

## Invariant
AnythingLLM - Username Enumeration via Password Recovery

## Context
tags: cve, cve2026, anythingllm, user-enum
cwe: CWE-203, CWE-204
provenance: nuclei-templates/http/cves/2026/CVE-2026-21484.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 400', 'contains_all(body, "Invalid recovery codes","success")'] cond=and

## Embedding
6fPy8grsB/4C/Qf2E/IBEe8O9fYIAgL05wz78OrHAAsJAxf87P0LCAgRAwQJ9wIHC/8XCPAn8/kUEf0E9grZIP8GAuX1Ef/y6SABDAfn/vzxD/8ECgIFCBb8AvMZGu33Evjjf+cN6ugU+/7mBvQMCBrnEOoFAPsEAwER7gsQAR39CgMM+wEFCwz2CO//+gLy9yHtAfXvFhvzAfv5IAbwGQrv+i8I1fEF/O798OzuBAoIAf0Z4Pn6+P8T9gEYAu8D8+cDAvrxEu0eEgEN8wj04Qj98ev+/O4CBAIP/PT16ZEJ/f7w/gz9DAUHB+zq7BEM9AAX/AEH+vv/KgoM/QANBOMWBuotFwD3+QLjFu/86QUODg0RDgf88vX3Cg797ewO9fr3HeH4IAX6AAnd9vLx9foi+voL9woHBAb99/UK/qf/BgUL/Ajw8P0ID/3z+xMY+v7+Cg40BwEQDRYJFvz+EPsN9gr3DvzzA+oHDe4P/w36+/n8DwkbAfruBP0WCv/+

## Metadata
- source: marked
- severity: medium
