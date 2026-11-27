# Slot: a43ef1cbd2fefa77
## Domain
security/nuclei/high

## Invariant
Dahua Intelligent IoT - Information Disclosure

## Context
tags: dahua, exposure, backdoor, bypass, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/dahua/dahua-icc-backdoor-user.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"success":', '"access_token":', '"token_type":', 'magicId'] cond=and
- word part=header values=['application/json'] cond=or

## Embedding
9PXwDhv3CgL5+P/vC/4XFfz0AvoS+QjtCQ4DAADb9/sECwEJ8/f2AAcF/PIGAwL/9QASC/oQD/kjDg3+BhXZDQMC8ej++Q709QoNCRP3+Pb/B/f++fj/DAnw+PcZC+z3D/Hzf+8N+QIQ+PbpAA4XAhX5E/YWBgUO+f0YAfr/BiIKFgf3AP0BDw/zDfn2Cgbt/A8JCATg+x7y9v8JAQ/9DAj26TsI0O4U/OLw//X2/fj0+/QH6NwADfoD8QsF+tf/6RAE9gD18+8VBPb95/sD4P/57//0//3uCBoU+vr66Yjy7xfq7QL2CAkYFfHm/f0T/gYXEQgC9/8QMxEHBQYC/t8H8/4L++r7BO7fD+v+EQb5ChcCFAoC8gUFEggQAPMFAvL5DPfwOAjvEBTt7/7+CPsQCgYU9vsaBP8E+OQM96P6DQvw+CPh5vT1CvT/CgYHA/QK+RA9F/X+6x0BAvv7CAoK//39C/vvBOkGCfYH9RsGCP3zDQcPB/P4/PgNAwsB

## Metadata
- source: marked
- severity: high
