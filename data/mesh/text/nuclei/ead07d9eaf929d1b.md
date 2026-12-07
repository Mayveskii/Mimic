# Slot: ead07d9eaf929d1b
## Domain
security/nuclei/critical

## Invariant
QNAP Photo Station - Path Traversal

## Context
tags: cve, cve2019, kev, qnap, lfi, vkev, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2019/CVE-2019-7195.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_3 == 200', "regex('admin:', body_3)", "contains_all(header_3, 'video/subtitle', 'filename=')"] cond=and

## Embedding
6N3/CRPzAgPlERXsEQ4TB/v9C/0F/Bfm9goa8P7OBPz19wX6+PsGCBYP7P0P5vH1CvYC+/4PAAIaAQIHDQbMCQ38B/TrCfkC9woW9Az+7vP3CvsBAg/4BA8H9+0WBun8A/QFf+4J7gUQ/vroAQkNBR7y+gAGFvATCv8YAgMCCx37EwwFCQPz/ADqB/j2AQz27RvjCQj0Ewn0AfkC/AfsGgnx9Cz12Q0HDurvBAT2+gTqFPYJ4PfpBBL88gQG/vf5+AIE+fIHDOEm//UX1un84/0F+f0F9O7+8R0KF+r47Y0H+wn16v8IAgUbCfPg/vsV8fsG8Pfs7wYUM/8MBg0NAOMSAQgOAgXwBPrjEPL4AhT0FA3uDhP4A/n2CwcC+f4f+gP9L/MFIvr5FA3xEAL+AP38//wKCfgYAPv18+8MBp4FHQPtChHq/gMADQb4/A4VAgUA/P01BOv57QcH//z+GAYMBAMS5fD6Evr/BuQS7QH4FAHzCQ8eC+fzBRP6CxP2

## Metadata
- source: marked
- severity: critical
