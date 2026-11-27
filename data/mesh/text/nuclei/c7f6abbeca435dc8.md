# Slot: c7f6abbeca435dc8
## Domain
security/nuclei/high

## Invariant
ShopXO Download File Read

## Context
tags: cnvd2021, cnvd, shopxo, lfi, vuln
cwe: 
provenance: nuclei-templates/http/cnvd/2021/CNVD-2021-15822.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
5/YG+xb4+Qjp8AP9DAQQ/v/2//wJ+gH+9gQH/gHI/QT5AQ/9COMJ+A4C5AgF/wcDExb+CwUC/gIQ/gEGDRHKEgX69/DyB/zr8g8QBAjt9/X7F/74+gcAFAP7AgMSBvECFP8Vf/cJ+gUE/vcABPgC9h3e+u8M/wASBwYd9gP1AxP5FwAB9/4LBQDw/Pv+BPzz+wTs/v77AiHyCfUBHPfrEwXrAh4E3AYSC/X++vPuEff/AgoY++vyEwT56QT7A/r0/A4F9vUO+fYa+vsB5gIO7wDu+wsLDucIAAsRAPTw5ZUN6v77+wb1Bg4RFO7o+wMZAPIT//Xr+Qj9JQMA8hQMAeUNBOwOBf39AwfxDPL7FRcJBgz6BwT1+gcH8f0EAO/+Awb0G/0FBfkMCgvvAvoHDPYPAvoaCvcVAgn19/YN/p8AHh7oCh7t/P0AB+768hUUAw3/+QA4BPUG7gMDBv0QEQUCAe8M/vL1CtUO/ucHAvcE/Qj5/A0M/uUB+Qv5BgXu

## Metadata
- source: marked
- severity: high
