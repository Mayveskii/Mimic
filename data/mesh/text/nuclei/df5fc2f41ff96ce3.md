# Slot: df5fc2f41ff96ce3
## Domain
security/nuclei/medium

## Invariant
GoCd Unauth Dashboard

## Context
tags: go, gocd, unauth, misconfig, vuln, discovery
cwe: 
provenance: nuclei-templates/http/misconfiguration/gocd/gocd-unauth-dashboard.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/go/admin/pipelines/create?group=defaultGroup']

## Gate
- word part=body values=['<title>Create a pipeline - Go</title>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9vAM/yXoAgLp/xrtCf8DA/gVEAMT/xX0AiP91fjK+PzsFAQK8/UBBgn4+v0EDQMCAA4cIPb/BAMiDOr6DxLHEg8ED/LqDwn15xwPFf4JCfcEHdz7+uPmEBAB+/kQCeIADfsIf+gH+QMNCPPw9wwNBBPfEusCCPsH7/An7gcE9Br6//7/8wkLBR8FC//6CPP27A7yDwcK9h75/fT6DRryAQfb/yoG0wMZBvjuBPbwBuz9Eg0R9e3uGP708/n4E9Dt4fsM8g7uA/UnCfoH5AH71gbx+AMOFtb3Ag0ODQP36Yzx5RDg7fwE/BASH/Ld8g0C8AsHAv/66P0PNREC8+wMGOYMDfgVCPb29wblJ//wAREMFxMFFf367wD2AhQb8O0I8+f1HPABGQz8CQH0++n+/fUW9w0c8f0eBAz/+uAgBKMEGRHq+yPj8QcJDfLkAR0hAPsDCgU9EPT6+AQHB/b1AwwPEP/7+QPvBvcOGOMI/gQDBfHqDAIIBukJ4/gIE/v0

## Metadata
- source: marked
- severity: medium
