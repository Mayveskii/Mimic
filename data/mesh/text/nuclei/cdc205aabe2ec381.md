# Slot: cdc205aabe2ec381
## Domain
security/nuclei/info

## Invariant
Citrix ADC Gateway Login Panel - Detect

## Context
tags: panel, citrix, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/citrix-adc-gateway-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/logon/LogonPoint/index.html', '{{BaseURL}}/logon/LogonPoint/custom.html']

## Gate
- word part=body values=['_ctxstxt_CitrixCopyright'] cond=or

## Embedding
7wQBBhb5FQn98gn0BCIMCfUPBPwPBQHr/h0C7vvK+/z8/iX1+wQM/AkN+RQBBBEFAf8hAgMf8QgG+AkVBhHFIggC/OzzD/785A8TDwv2D/8HGv30/fb9Dg3w+ADuAPDXD/H2f/QJ8wUI+/j8BQAMCRDy/PcDCwP67OYd5vMMBR4CDff7FywXAh748Pv+9xbo6g7lAfj4FCvu/AUPLwQEAQrqBjMG1P8JB/TyAvH13PT0CxMC+eryIAoA6OkE89T13wX+/gX87uIjCfwd7Pr04Ant6w8NEtUC/ygLCfUH3oX0/RLp4vUN9v8WMgjj5w8P6gH8DPL5/wgdNAcOCPr+DOsUD/gY7/z9AO3SEQIPDwX+FAYAGPYC9ffvCRAU8PoX8uDnGuQGGAbwB/f39wIJ+vEPAfIf9vsXAP4J8+sZDIoQGRjk+g/27fQMC/cE8SUg9PAE9fU9C/zy+Q4QAvb0DPsQDvn18/btFurxAu4DBAX6/PD6BhEZ+PPz//sHF/34

## Metadata
- source: marked
- severity: info
