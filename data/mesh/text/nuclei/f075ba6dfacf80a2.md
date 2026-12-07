# Slot: f075ba6dfacf80a2
## Domain
security/nuclei/medium

## Invariant
Nexus Repository Manager - Anonymous Access Enabled

## Context
tags: misconfig, nexus, sonatype, exposure, unauth, vuln
cwe: CWE-276
provenance: nuclei-templates/http/misconfiguration/nexus-repository-anonymous-access.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/service/rest/v1/repositories']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"name\\"", "\\"format\\"", "\\"type\\"")', 'contains_any(body, "maven", "npm", "docker", "nuget", "pypi", "raw", "apt", "yum")'] cond=and

## Embedding
A/sDBRndEAns6Qn8EQgNFeAPFwAP/xMF9QP+8P3MAO/x/BUG+PHuEQET/PoC+gQK/fMfCgQVAwQnBwP+CxrYDxQEAOf07vcQ3gIcEAv2/wf6CO3rD/AABxYH+P8TAvoEBgrtfwQI8AIL+OruAv4H9hbaKPILEvr4BAAC+v8U+QoHCvz6/v74AgrxDwf4/vD1AxPpJff6+Bbq9gXvBwf1CgD3+iX40f8Q/vLq9AL0/vP++woO9e/4Ge/+7gj7Eur+7wUP9Abw9uMpEhIRyQL/7hD77AMCBu0BAB8rB/7834UBAAHjAwr2BwgUH/T6+gAC/vcA/fb78PYIKgzu7/kMDdgF9u4OAvP2/ffjGAr+Dg0Q8A75CPz79Az9DwgE/+MF7/DyJN78HAv0/Av+9PDvBBIUC+8e9gUSBfEJ9+cvA5vzAQ0D9g/l8QMKFun5DBMOD/nrFgcyAgQR8Rb+CvUE/wICAhr7AAH4FvkRAdYCBQHuAgkDGxAECecD9AULCQr8

## Metadata
- source: marked
- severity: medium
