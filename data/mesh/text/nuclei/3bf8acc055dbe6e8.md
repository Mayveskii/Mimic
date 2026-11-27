# Slot: 3bf8acc055dbe6e8
## Domain
security/nuclei/info

## Invariant
MyLot User Name Information - Detect

## Context
tags: osint, osint-social, mylot, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/mylot.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.mylot.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['on myLot</title>'] cond=or

## Embedding
5u//7Rf4HQb++ALzFAYHDAAH+ev/Cvr3CR/w8/rRAg4D8Q39/wEAFxj6BgsLGBEB+QgSBPUbCQMVGf4M+RnLHeYG/O/4ARcQ+RkH/An8DAjrEwvp/PwAERX1+PsEC/H2CgLqf/oH8Q0O+uHm+vYF+gb9B+kQBADs+f0gAAQTEhgGDQMZ9Q73CBPt+OsD+f/w4hH4BvDv/xrk/OkAKAEDEvUD+Bf8x/IZHOn3/gUGAQL9EAYK//QC8vkM6vomBfb+/QTz+xEACe4eDwkN8QL97hTp+fsAAuvxAAkU+vn73ZDwCgvk6P74BwwRFdzlDgwI7v8A+wTw9fkBOQ/yBfz47fIHDfMJCPL79BDoAfkG7wv9DREPGvz95wb0Aw0I+OQN7973CPQBHA/7CQoD7Qf8/PMdC/MTAPcT/hALB+sVApcPCRzs/Rji+ekZCgID/BwV/vUOBvVDCPz6+BgBDPL1CfYME/fw8AroBNPxCfIFBAUBAvjkBxkRCAb1+PEECgDf

## Metadata
- source: marked
- severity: info
