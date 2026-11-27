# Slot: bff0f28ce6a98cce
## Domain
security/nuclei/unknown

## Invariant
Directory Listing - No Host header

## Context
tags: misconfig, listing, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/directory-listing-no-host-header.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['!contains_any(body,"<title>Index of","<title>Directory listing of")'] cond=or
- dsl part=body values=['contains_any(body,"<title>Index of","<title>Directory listing of")', 'status_code == 200'] cond=and

## Embedding
BfQM/Rjv7Ajp+xbvHAUOC/oUF/YIEwPv8BUE4/jc79wBBxrs9+T6/CQG6gABCAcODvcNCeUDAw8ZAvUSEQrJDAz89e/uAAAC9SIVBRP5Gv0AEOzwA/rxERMN9AAG/uoUBvbtfwAM8QMG9PLlCAMN9BPfDtwIBvz6/+YV8wEJBREBHvEC/PLxERv4DewH9978BAjjGPEN5xfr/fn2CQj9CP3u7yYD6AkUA/rpBAn1AvUFGwIM+A7+DAUJ2Pz1Dd7yAvcB+hsRGvQrFfcK1ALw8A/9+Qj9At8E9hMpDfv16YwH6u7j7f4J6xgWI/na+fcQ7/UPCef97AcDNxMD6wMdA88FC/kJBQTtAP30CgX1BxMAAv71HQf0+fIKDhEW/fgH8fPvGugE/wkDDgbp6w4K9/kb/wUoAgAcCwb5+QweBJLwGAjpBRPz+QQNBOXwCRT8GQ4D8wNL+PoJ9RgADvz1G/H+FRTvCPjqBAIVBOIPBxn79AIAEAz/+Nvt6An3EQni

## Metadata
- source: marked
- severity: unknown
