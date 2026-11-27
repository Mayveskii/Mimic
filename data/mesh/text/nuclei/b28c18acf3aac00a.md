# Slot: b28c18acf3aac00a
## Domain
security/nuclei/critical

## Invariant
Windows Server 2003 & IIS 6.0 - Remote Code Execution

## Context
tags: cve2017, cve, rce, windows, iis, kev, microsoft, vkev, vuln
cwe: CWE-119
provenance: nuclei-templates/http/cves/2017/CVE-2017-7269.yaml

## Actions
- mimic:http_request method=OPTIONS paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['regex("<DAV:sql>", dasl)', 'regex("[\\d]+(,\\s+[\\d]+)?", dav)', 'regex(".*?PROPFIND", public)', 'regex(".*?PROPFIND", allow)'] cond=or
- word part=header values=['IIS/6.0'] cond=or
- status part=body values=[200] cond=or

## Embedding
8PHz8CL4CwX9EBID/v4OCgUK+f4FCvzx9RD69fXO+OwGBRDr//0ABf//7xEL9AP8DAIS7/EZBuoUCfYBBfvFGQoLDOXt8uQF/xUc9fUIC+jx8wX+8BD4ITMH8+0e5d8LEAH8f+oA2+4Q//LuAAIJEg7wAvUSBwsQAvsT9RsLFh8RCgkFCAb6Ag71Fer/A/7wAA/tC/XxCRztGPkSDwsBAgTt+zgLzw4RE/z3/Abx/AT6JvsY4fT1GAr+8wn8Bt3l9AsRDvj7EvExDgED5e319gQB9REC/8r58iUGDfIU7on/AunxAgDu9/kaHO7JCvsX6+kR+vT1+wwMLvQc+Q4XDtkDBQgZ+AHp/gDgD+v/+Qz+CAcBFwsB+/v6CBr87+4d+wn6KebnIvPtBQfp/w0D/OUP8gsEAAYf8vb28fYZ85r7Ev/i+g7Y4hD/BfMC/w4h7w/78QpAGQX1+BkFB/v1BwYC+AUJBQfyEAnxBvb/3xP4AQIC/x4CDtflExbuGAv9

## Metadata
- source: marked
- severity: critical
