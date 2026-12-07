# Slot: ceee02e9bba72d54
## Domain
security/nuclei/low

## Invariant
X-Backend-Server Header - Exposure

## Context
tags: headers, misconfig, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/x-backend-server-header-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/en']

## Gate
- word part=header values=['X-Backend-Server'] cond=or

## Embedding
9v0E/iTv/P768QbvCgMOD/AEDPEGEA3r/AQE+v7X/eH6+wb9AeL6BRQH8/z3+/v//ggT/QUI/BQWDv0F9w/ZDxD/8PIEBP0J9ykWDRXyDgQJC/r7/PQBBQ8G7f0O+PcEEvjyf/kI7w4Q8+X3APkE9Arw/fb/Avj9CuwT/wQLCxLzEAH9Cv76Cwz9CP0G9fTz9hzyDvr08xnuD/sHA/sCCwn0+SUS6vYMA/3sAf3zAPUABAb8DO70EAX+7gcDBufv7AUJ/wMFDuslDP0G6f748AH98wgB/u4FAx4NBAD46pj98PTl8vcN/AsTGAPn/AIC7fwI9/Pp+Q0FKxb/9vYFEOz5EfsLAwUAB/PtFfjtBAP5CATzHwn46QICEBAN+fIR+/jqFer3IQwCDgrx8voOC/v7AAUZ7g4W9/D26vUV76P/Dw3rAA/w9A34D/3/+BkDBwAC9/c5Av4M8RUQBgEFBv7yCQzpBv4AEf4A9+cLBxP2AAX5ERb+/u7xBBH8BhD4

## Metadata
- source: marked
- severity: low
