# Slot: 6fbba43abe8254be
## Domain
security/nuclei/info

## Invariant
Amdoren API Test

## Context
tags: token-spray, amdoren
cwe: 
provenance: nuclei-templates/http/token-spray/api-amdoren.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.amdoren.com/api/currency.php?api_key={{token}}&from=USD&to=EUR']

## Gate
- word part=body values=['"error" : 0', '"error_message" : "-"'] cond=and

## Embedding
5P8CCybr/Qnl6vjyCREUFPsG/eQADgjr/hcN6hDYEef4/RAE8+UJEhj+7gYWGAcU9QkZ7wcACvkLDwQU8x7GE/MK5wz9GAkCAiIMDAz+CQ3yDPj4Dfz8Exr5B+wDAu79DwH9eOn+6uwJ+OznBBAO/wrz8sgJEPbzE/4N+QkJDBf4Bfr+7vcFAgLoCAb9/vb47gz0Fv0B9ibfAwEIHAwEEAX59yr1zwMEEfPxDfgF7/D4DQcL/vEKDgIFA/gKBPD85Any8wgICfEjBgsI8Qv94/318QIHAecB9/oZDvTy54EE8hQA6woC/gMKA/DdFQED7AYK++D03A71QBjp8/gGDucYBfP4E+rpAg7YH/D3/QP/+A/0CgcG9PcGBgwPAPUN2//mGfgEFwfuDBLz7Q0F7/wK/+om/BIpAgoM//MNAKMGFSP68xns4/8JHP349hIO+Pny+QY6/QAICxsgDPkDBv4BC/f3AgX9EPzx+eT/AP39/PfvAiQVEN/r9/f29Bn+

## Metadata
- source: marked
- severity: info
