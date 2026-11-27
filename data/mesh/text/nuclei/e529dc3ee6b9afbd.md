# Slot: e529dc3ee6b9afbd
## Domain
security/nuclei/medium

## Invariant
NocoDB - User Enumeration

## Context
tags: cve, cve2026, user-enum, nocodb
cwe: CWE-204
provenance: nuclei-templates/http/cves/2026/CVE-2026-28358.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Your email has not been registered'] cond=or
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7PDn7B3vDQMDAAvvE/zz//AE/gAEDvby6xb+5+/FDhAC/RLkAf38CQYI7QYB9/75FgYH9eITAPUPAvYDAf/OGgEK/OL5Cf76+xgKEAX5CfvrCwkCCQ31DAr+CfoeE+ryF/zyf/P/5vcGBADYB/sOCRffE+EM9vgABQEN/RENBBn9Ev8Z+wf7CQ7+CAEHAfnkARvoD+r0DiHwCfAPEv/sFQgC+C732QIMC+8C9OwBEhr+DwIa6f/v/wEP8P4hDfMC7P8C8QX2BfEgCQUe7wDq5Qb3/fr6B9wF/wwX+PT785cHAv7g8wz77wYHCO3n8BUH5/cTBAPw/AACLfT7Aw4C9+0GB+gTDgEAAgvpFez99gYA9hcODgHu8PL8FgX49PAM9/wAHecFJAH8BQzp8/Xz9/UaAf8WBAQIBAz08PQQ+6YDBAEUEAz46vwCEvX0AxUU+wMECgs5FAEE/RMDG/IDGfr8Cgr5CfnlCPQBE/EA9BL/BgQBCgQS/gLs/gII+wnx

## Metadata
- source: marked
- severity: medium
