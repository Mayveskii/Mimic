# Slot: 9b8e8ecffea4ea64
## Domain
security/nuclei/critical

## Invariant
Chef.io Login Check

## Context
tags: cloud, creds-stuffing, login-check, chefio, vuln
cwe: 
provenance: nuclei-templates/http/credential-stuffing/cloud/chefio-login-check.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['Location: https://api.chef.io/login-success'] cond=or
- status part=body values=[302] cond=or

## Embedding
7Ovu9hICAv/2//rqBgcQ4/wL/+kOA/ns/AkJ/ffW9ucC+g8BBOYRBysL5wEEAP8BBQMI//n8EwUQAw8S7xrNGP4G8vrqDwLu9y8GGAXr9RfpEfYA8gz+ERIA9OwbEvP0ChDrf/n/8gIK/fzwFf0FEA3oBvUSD/j7Cfsj9QAIBR/xEfcI9/cJEgv3A/b79wTu+wfuD/vpBivrAPP/EAQK+v/p+R4F1Acb/u7vC/3v7/IJCvEc+PToEggL+u/5COz68v/+/QYOBO8jGvH17Qf57BIA7xQDAt8JEA0HAAH25I/69Aj85QYP+goLEungEAYP4/oPBeT88w/6NQEP7fsBE9snCv8FAuXqG+jeFe8E9QcBBhr6Dfz4Ben0Cg4C8O0Y7/L4IOgNGPX9IBb96gIVD+gV9fcl7hsm5voI7fAaCqIREgMF+Q7u5/QOBQT19xwM9REB9gUwAvgGAAwrIP79CAcKAw3z/uru/+P8/+gQ9wwDDvvwIwsbCebk+gD6IALx

## Metadata
- source: marked
- severity: critical
