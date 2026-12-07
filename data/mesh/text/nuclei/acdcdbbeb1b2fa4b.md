# Slot: acdcdbbeb1b2fa4b
## Domain
security/nuclei/critical

## Invariant
Kramer VIAware - Remote Code Execution

## Context
tags: cve2021, cve, viaware, kramer, edb, rce, intrusive, kramerav, vkev, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2021/CVE-2021-36356.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['44f63b292601ec4ab0d8c3244c9f5ebe'] cond=or

## Embedding
6ezt4xz4Cxvy9w8BCPoNBwcICg8aBQrt9g7/+PXGDvAIEAzz/u/4/v8J8vz68P77EAAF/foXEekU+t4I/QzQEQEJBOr/Cfj/7xUWCAX78+H27/nzBP8BJCYS9AIb/Ov9JPf+f+EB5vUP9vz4AQYVBxX1BfUWCw33CgoT+QwAByIBCAoNEAsAEwn4FeruDwLt+RPnBPHvDxr5BOgcEfz9AgX3BTYB2PYWCvT1Afzw9P4KJfYM++f+EwYB7gn6Ct/88yMoD+PsAOssERX45fj++QME7gwL997/5S0VA/YI9Yb6APPl6hHm+/sUDfXI/gkf3/AH9vbm+AwUKwAR5wwVBd8F+xMGCfXrA/rpGeQE8w4EBxD8FA738vnvABT48Osa/wj5J+P5KwoA/PvxCPT2+vgV9wYC/gcP+Pn/A/sR2ZwEDwP+FQbg5Az/+fUHBxEn2wvt/wVDBQPz7BkFAegMDQUUB/YAC/DqBAHxBfzy9READv30Bh4aF+/fFw74Bwn8

## Metadata
- source: marked
- severity: critical
