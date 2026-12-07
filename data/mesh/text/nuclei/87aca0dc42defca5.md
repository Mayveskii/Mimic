# Slot: 87aca0dc42defca5
## Domain
security/nuclei/high

## Invariant
Unauthenticated ZyXEL USG ZTP - Detect

## Context
tags: misconfig, unauth, zyxel, ztp, rce, oast, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/zyxel/unauth-ztp-ping.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- word part=body values=['message', 'result'] cond=and
- status part=body values=[200] cond=or

## Embedding
8vTy8yPbBwTZ/xT7AgAF+P0dAQQMAgMEDzPx6gPM/+zeABD4/PUL9xbv7wT97gML8wgREwUXDvwXEv798B7TAAIE9fX1DQYE6RsVGBX9/RcQBvUK/ecA/hP69gMLA+b/BQDff/YG9fwgB+vtABIH7g3yC/ETAfYD++sk+w0C/iAFHPXy/v/9IAn/AP728wPr9hb1FQT27wXq9QLyDAT1AvbmCDEE3fgH/+3p9AX2+u74BgUM+An2FQAD9/UM9dju9vT9/Qn6Ds8wGfgE4QQD6gMNCwL3BPEJ+woREvoJ3YXvCvYC8PsIBwEhGubqAQoP7/sG7//i+BUBLhT/7foPFuIJJA4NGhD+AOvnF/7vBwUXCQULD/kJ9OoQCxwa7+ga7+jtEfsIKgzv/Av86/0DARgQBPsI8hQa+QcGCuIb5pb1Cw72AB/n6wzr/vjtBB4VAfLwBQZC+vUF/wr6+P75/wED+f/3+/b0CfX8A+gBDw30Bf0FIQYWFeT4/g/3Gwrx

## Metadata
- source: marked
- severity: high
