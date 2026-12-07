# Slot: 546da8b5da7bc7bb
## Domain
security/nuclei/critical

## Invariant
Pinterest Automatic < 4.14.4 - Unauthenticated Arbitrary Options Update

## Context
tags: cve, cve2021, wordpress, wp, wp-plugin, wp, vkev, intrusive, pinterest-automatic-pin, vuln
cwe: 
provenance: nuclei-templates/http/cves/2021/CVE-2021-4380.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "site-description")'] cond=and
- dsl part=body values=['status_code == 200', 'len(body)==0'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "{{common-blog-description}}!")'] cond=and

## Embedding
9dr+9hXt+An7DhYMAw3+AQYB//obAgfu+gL0+PTICvkE+A0K8AUSBP0G9v8D9hUJ+QEQCAYNEwMMB/oABQrgGgUW8fb0/w8J9xMTDAX58QEADvUA/Pf5/RLs7twi/foECuvvf/H78eYaB+Xn9wMPBiHr//P88QYHCPsaCfwE/RcNHwUO/AEV8wIOK+juAQD4AhzsFAD+8P/v+/MSE//xAgz+9BrzxgIV/gL6Av0KAPz5EQwG5P78GfgU+PUXGPj75PkRAvj2DOYXBAv96QX67Af+6PYH+O//7wsYCPL7/5nx8vP84Q7uAAgI+QP7CAsU4gAK9vz97PoILAz3/gAYBtYCBfII+QwEDwPdDP78BvsOCP8EDwj4+PQECRj08uoMEALxKvjyMR/8CAv1B/f0BfoFAPoF8QUPBvL75vsT96H4Dgb8/RHY5wbeC/v4DgwE+wvoAAc7DvUHAA4NAuv8Df0IBf72C+ntBPb8/ekDFQQECf/6CBYTDfz3BQgICgn1

## Metadata
- source: marked
- severity: critical
