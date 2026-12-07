# Slot: fcde45e0cc5fd1ac
## Domain
security/nuclei/high

## Invariant
Zoho ManageEngine OpManger - Arbitrary File Read

## Context
tags: cve, cve2020, zoho, lfi, manageengine, zohocorp, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2020/CVE-2020-12116.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_2, "BEGIN RSA PRIVATE KEY")', 'status_code_2 == 200'] cond=and

## Embedding
8wP/6gjUAAfo/Rn+Cfv78/cX/fkR+AX56BL9Dve8+PAJ/xMJ9gkA/AAL8gYB/AUJ+fkL+AAR/PYQAesD+Q3VGgQA+er4C/Xy+v0GAPzu8/3z+AD2EAgMCxz5+fAw+/gRGw33f/b5+/QYFur2CgIKABbSHPv//eoLC/MUDBYFGx0GD/L86wASCwDyCgj0Awjs+x/9Afbk/Bf1CPMAEhAAF+/59Rjp1fsbC+z5/gb6A/YCAvwT9wb9CRD88ez1Du8BB/YT+gTvAuQpGPsH6/Tx7AAH6fMGDeML7gAW6/cC7Ij+5uvm+gMG/AgPBPXvBgMc++cWBf3rCBbxLfsO/xIMFuYS9fIREwAAB/3nCgTzBfP1/BUKAwXx7f78+Aj3CesJ/QvgJuL6DeQHCBH57wAQBQ0BE/gN7P0P9wj9+PcY6qENDBP8Af3q8x3wBPn6CRYSCBn3+PpECf0EBgQFDQgAKAASAA8VC/vyAvTvAu7yAAMB+u71DRgcD/T9DhwCHhDz

## Metadata
- source: marked
- severity: high
