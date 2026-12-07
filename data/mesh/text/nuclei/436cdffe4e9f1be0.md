# Slot: 436cdffe4e9f1be0
## Domain
security/nuclei/critical

## Invariant
Open Automation Software OAS Platform V16.00.0121 - Missing Authentication

## Context
tags: cve2022, cve, oas, oss, unauth, openautomationsoftware, vkev, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2022/CVE-2022-26833.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"status":', '"data":', '"token":', '"clientid":'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
8OQA7BDr+Av2ChHoDgcUAvgKD/4F/wL07Rr44gLH7fkP+BMD8vsIAgf6+v0MAv4JBPYWCvMdCPUFCPkKEwDJFAYDBeb8//33BQgHHP/s/vPwGAb08fz5Axb89Psu/uYDGgLgf/UI6+8g/fDs+RMVBhXnEPcKAwgDDP8Q+v8HDhX1DvgH/fsREv4L+gf/+gfv/RPxGO35EiPqGQgBDwzyEQHz5yoJygghCAsABAL0FvEHDPIR8Pz4BwgI8/kA++/67/kFBPjqCtoqDxcM8P3+6A399fn/Ctj96AwJ+Psi6JT/8wvq6v34AgYTFPrv8BH/+vIc9f33/wcBJfkE7/8MAN8UEQYjGQ39Afv9E+gCAQwQ9w8EGvv36v8A9wn63/QPAP7vIOv8Ifb8DgUB//wE8OgCFAga/AUD+fz/+fkUALL+ExX9+wXh4//3Bfb4CxEc9QD37hMu+fL6BQMR+vwAFhb4/vkCBPXn9Pr39ewCABr5Def3DhANEPzr6v8HEAPs

## Metadata
- source: marked
- severity: critical
