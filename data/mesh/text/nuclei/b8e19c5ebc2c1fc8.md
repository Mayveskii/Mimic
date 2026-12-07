# Slot: b8e19c5ebc2c1fc8
## Domain
security/nuclei/high

## Invariant
Netgear DGN2200 - Improper Authentication

## Context
tags: cve, cve2024, netgear, router, auth-bypass, dgn2200, vuln, vkev
cwe: CWE-287
provenance: nuclei-templates/http/cves/2024/CVE-2024-57046.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body_2, "<title>Router Status", "Show Statistics")', 'status_code_1 == 401 && status_code_2 == 200'] cond=and

## Embedding
7uL18xLjCgzv+AnpCvgJC/sADBIUFRT08QoH+QTKBvzzCADi9vwGEP758/gNA/4OFfQC/PIcCfoT+w4DDwjLEQgA/OX1Cf3z5QcHJvcCDf8JAg39/Pf8Ehf9+Pce++b9GP7jdfX+8wIlA/DvAgQiChXmCPsGCvcDCgYK/wf/ChjzIvYCFQQMAQMJE//8Cf0I9g7pHQvxBxDtBwMUEgv19BLq8i4S3gEB6vHw5wP59AT9A9kR6P7iCwsP5AsO5eb45PAZ/fbz/NtDDAoL5gft5f/38fr3ENn6+SoDC/cd54H75wL8EQX6AQcOF+/r8xcQCvwZ5PUDAgEGOQ0W4xgkBvAh/PYXDQH3BP/sC/jnCAELBxEMGRD69evyBBX9+ugGFvj8HAX8KAMABQniAv70/fX98vwH8hEeCAkEAfcP+5XrBP8FAgjv2+/2CfD9CRIK7vz/9QM0A/YH+hoA/eHfKQUVEQHxDu3bEA8BCeIHDyH0EPL4/hMMA+nf/wYKA/Dx

## Metadata
- source: marked
- severity: high
