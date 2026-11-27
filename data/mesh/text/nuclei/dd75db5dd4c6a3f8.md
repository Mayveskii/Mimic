# Slot: dd75db5dd4c6a3f8
## Domain
security/nuclei/info

## Invariant
Pinata API Test

## Context
tags: token-spray, pinata
cwe: 
provenance: nuclei-templates/http/token-spray/api-pinata.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"id"', '"ipfs_pin_hash"'] cond=and

## Embedding
4fcEEy71BRTv+fbpEgUICf0J9N0LCPfwABT2+grOGPP5ARcI+u4NDx0C8g3+GP8N+Q0V8e8GEwAPGQsU7RrJF/0P3BIDDQ0BAisGAgkB9wr2BgAF9/zoDRMD+PsHBvMDCOn9f9sL7+sE+eraBQwcAArt6soJB/L7Gf4N7gr+BhcACggN7PH9DRXtEf0I+QkA9QMEFvkG6xrkBPUJGwwNGQn9+hUCzfwMBvv9EPP76PQJHRkV+/IIFPwE+/IdAev66w4H7gUC/f0kCRAY8gUC4gIG7QYI/eL9/PETIvz14oH94RD22wn9AA4XCPncDQEJ7/wK8uT15AsFPBPk8vn3C+sR++kQBe0E/f7UJvr4BQ/98wf9Fv/48fIFBA0I9vsB6wfgHfUCKv7uCRHx6w0C+AMD+eQrCAUo8QcP+wUMB44JJRr24iHg4xAIHf4B+hkK7v7z+gBCCfQJASQgBPoHAwDxAv/48/z+Cuj5AO3x+PXvAvDu9yMQBe3f8gD/+BYB

## Metadata
- source: marked
- severity: info
