# Slot: d57acc89d98ebf4d
## Domain
security/nuclei/high

## Invariant
Dell iDRAC6/7/8 Default Login

## Context
tags: dell, idrac, default-login, vuln
cwe: CWE-798
provenance: nuclei-templates/http/default-logins/dell/dell-idrac-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<authResult>0</authResult>'] cond=or

## Embedding
8fb88x0Q+P0T6AD57BkTDPwUA/D29Q/kAAD88gHMBwIDAAcB9/8N+hX+8BEPCBQMGAAcDwIY+woX9QYK+wK/Iwb5Av/cHOf17hocCxQNCgD6B+/jBwjzCxb99PYACeX1Fwb1fQcHDewABPz0BvkFCRffEfQRBBEP/u8H9wb7ABYBDvEECBUG/wLm+PP1Afn29AXz8Rr+BCfrAvYOEPv6+gHpAy4F0/Mo+fvuFAXwAAALBgAT9u/1DfwL4fj9AeH/7/QPBgH7/9shIQgJ7Av76//x5foRAcv0+QQKEgYM34EB+gL54QMO+QwUHP7Q9BEd/PX9Euj28vQYLAwP/PMPCuguDfgUDfPxAd3mF+kGAfsF9yXuIwPx9PH1FQsL9N4f5vjuKeTsDQnuEv328AwI+N4XB/wm8AkhAAQD//Qp+ZoJJgUA9w3a5PgU/QIJ9/4UAgAHAPQoA/n57RcKDgb4CgAFCvjk/ALgGdz+DuYWBQT1EPL1GAMLG+X9/AoGHPr3

## Metadata
- source: marked
- severity: high
