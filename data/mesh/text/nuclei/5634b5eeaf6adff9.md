# Slot: 5634b5eeaf6adff9
## Domain
security/nuclei/critical

## Invariant
Fastjson 1.2.43 - Remote Code Execution

## Context
tags: fastjson, rce, deserialization, oast, vuln
cwe: CWE-77, CWE-502
provenance: nuclei-templates/http/vulnerabilities/fastjson/fastjson-1-2-43-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- status part=body values=[200] cond=or

## Embedding
6fH6+CX4/g/xBQj6CQQOC/kD8ggYB/7f/RX07/nKAeUECAID9/T6HQUJ6P33BP8CAPsD+ff+C+sOGusP+/3dGwENCu/qA/IIBiAJBPn+DwPx7fHy/QYBGB4JAPoPCd8YDgb4f+sR7/4b9/fwEA0EAQLyDO0NC/ARCwgL9g0LCh0LEQkHCAn7BhP6C+n1/PjwCwjxGPH0BB/m8/QCDwoP6Pb/Bx3z4AwLAvzyBQbtAwX5AAgY4/4DBgj6/AERBery6vwFAQL4B+4nHQMS5ecC9e756wL2BN0C8hcOD+by94f/Cu/p+PftCvcgFuraA/gI9v8L/fD1AREGN/oX7wYBG+YABP8mBwnrBhLfEOz37RcACwsaG/ME+Pv0Cgv79ucc7BX0EOz8Iv38EwXf9A4MEAcT9wDzBfwL+PH59+8MAKQDHwzzDBXR4xP8GAbxChAO8wbxBwA2EfgK/hsT+vcIBQH18PwA/v/4Cv72Bffz8Aj2/PT2/Q4JBv/zBgr7EBL8

## Metadata
- source: marked
- severity: critical
