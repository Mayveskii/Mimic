# Slot: 9d0a5da97bbde10d
## Domain
security/nuclei/info

## Invariant
Orchid Core VMS Panel - Detect

## Context
tags: panel, orchid, ipconfigure, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/orchid-vms-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Orchid Core VMS - IPConfigure, Inc.</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5fwRARoCEwv4+AnwEQz+HQQTFfULCP789B385//SCfb/AxX/7O/wAv348PwAAxYE+PUh/vgV/Q4UBAUCBBvIDgr98fT6DfsVDRALCwbuCP74B/P88fz2Dyf/9/TtA+T8BuL3f/EP//wO/uf2AQYR9BLpAd4EBvr63v8o7REHEiQKBwEGCggGFif0A/vyAgb2+BLnB+n7/Rvt/Pn4Gv4ACg8H/zEAxf0IAQLpE/T85+X9GRX+7+X7Jgz58+oB6+gF/h0K+AD9/uwkEP8M1+/77g789hUEDeAMAx4YDQP/54T//Ajg9PT+/fkMJgrq9wMV6u4JAfbr8f8IOAf4BRT5COgI8fIJ9f8C/PHbEg0HB/r3DwkRGwID4P75ChMV8+kL++/wHe79F///Df3x6/0IC/sGBO0d9wgZE/UB7wEf+JsXGyLe8wLl9v0ACvoD+yoY+Pn39/xBE+YC+gvzCvDrBv8CEvz/Af3rDeYL+d0EDw/4+AH1ExkU8+v5AgUFDQTv

## Metadata
- source: marked
- severity: info
