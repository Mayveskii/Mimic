# Slot: d8a5ebabbb63e92a
## Domain
security/nuclei/high

## Invariant
SolarWinds Orion Default Login

## Context
tags: solarwinds, default-login, vuln
cwe: CWE-522
provenance: nuclei-templates/http/default-logins/solarwinds/solarwinds-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['Content-Type: application/json'] cond=or
- regex part=body values=['(totalRow|result|swi)s(:\\/\\/)?', '(Orion\\.|Poller(ID)?)s?'] cond=and
- status part=body values=[200] cond=or

## Embedding
8fb8ABoAAggJ+vn47RYZCu4W//MH+RbmCyf49fjOBer58vz89AD2Cifl9gYA/xoIFPwX+QMTBf0PBAAV8wi3CQr9AgnbCPT86RAjHwTzDv7oAvD2BB0UERX57tkT++oGHg30f/oQAv0L/fDjGPIFHB3mDdwICAUT+fAc9wUFBAz+Cvv99vz5Chzm//379gH3+gPr+QMQCR3i8QP8EBP0BhACDBoR1/sW9QPfFQr2+vD+Ae0g+vDyDAQI5fv87+QC9PQRAQjv6ewpJvz/9Art7Qfq4fUK+MkD8/wRBgUM2oQB8gP57f4J/QQZHQHU9QwA6Pn6/wD7+xEQKRUQ5vz7DuohBPgtCv4CD/LnFu779AsE9CTk/g4L7/vzHgIO/fIX6u7tH9rmEf70CgcCAQkEA+ghAfQp8wYP9wob+fUe/ZYQEgsCAhbm5/UGDgMBBwUVDfUCB/woFPTz4h8ODwTyFgr1CATbDv3rHfgDB+IV+P/xAQH4IwUMFtb9/hQDGvAE

## Metadata
- source: marked
- severity: high
