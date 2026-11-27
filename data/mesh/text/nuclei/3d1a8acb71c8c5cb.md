# Slot: 3d1a8acb71c8c5cb
## Domain
security/nuclei/high

## Invariant
zhttpd - Local File Inclusion

## Context
tags: misconfig, unauth, zyxel, lfi, msf, vuln
cwe: CWE-22
provenance: nuclei-templates/http/vulnerabilities/zyxel/unauth-lfd-zhttpd.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or
- word part=header values=['application/octet-stream'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fX09x/h+Pje+xYDCgYQ/e4V8/0O+hf0ABb88gLJBPHf+g3uAfED/AoA8wD18vEJ/gYBBPkL/vwcDvMa+BfSCA8G+uf5AvH8AicLCA329QMMB+wC/fwKBwr/9e4K/PQBEgLwf/QC9/kTFPb+AggR6/vqFewCBOsHBfcn+gMD+BkQFer+Dvj/CP79FP4F6e33BRfsDgYC+wrj/gf0Av79DgDuAyrv6PEPA/vy+wr3+e33Cf8Y+gTuFf739/76CNv69uL/9Af4BtQ7GAAK5QL25wL//wb9COwK/fsZAv3945D1AOz08PsR9hIfD+zmCQId9PEY9PLq+w7wKQ8N4AEbCOgK+v8RHQv/Av7lGf/t/gwF+AkEHQ0C+/gJ/AoO//AV8+zxHvsNDgP6Awz98AEEFQsTCAERAgUe/AEFBv0Y75v6FAXxECH4+gbyDv/vCA4IGgz2+gpF/e4RCAoGBQH+AQsC+g33BvjsBO0EAOcGBQLzAAj8FAMTHOX8ABD0BwT4

## Metadata
- source: marked
- severity: high
