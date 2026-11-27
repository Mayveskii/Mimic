# Slot: d8a88f4a38d5bbec
## Domain
security/nuclei/critical

## Invariant
eMerge E3 1.00-06 - Remote Code Execution

## Context
tags: cve, cve2019, emerge, rce, edb, nortekcontrol, kev, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2019/CVE-2019-7256.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
8+j9+SD3ARD6FQgABPcSAPf9Bf4MAwQA9xEA7wHO//UHBwcJ+fv8+QAK5vz1/ggEBvsM8foCDewNBPEIBQrTEgkFCvwDCPUE/RcJCwT+AOr0/PQH+gr2FxkFBwcb9PH+DwD7f/UG6/0f6vvrDwIS/Q/gDvsJ+QMABwoQ9A8GCScDBBkT+Pv3/RAAAPT9AfXr+xL5CPru/xTxCQEAFAr+/wD7+iwC0gQNB/D7AAXrDgL5DgIX7/ENDgL3/Q8CA+b1AQ8GC//pDPMoDQUK7fb2+gEB8QsKAeLt7BIY/wQH/aQJAfDy7A/t+/EPFfndCfoP5/IJ/fL0+gP7HgER8P4IFeUFAAwTA/32AfrlDev2BwwGCwwJDA3/9wkBAhEE6PkX/hH3FvD4LgH+CATp+wT/9fH/9/8U+Q4S+Pb2+fUO7asC9vn6CAjg3P8AAPD9CxQd6gjvAAQvEf797gkLBf0I//kH+wT3//n3Cgv4+fX4+P3wBfn5AxMOF/jn+RHuEQr/

## Metadata
- source: marked
- severity: critical
