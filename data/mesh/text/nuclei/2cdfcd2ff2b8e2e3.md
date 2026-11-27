# Slot: 2cdfcd2ff2b8e2e3
## Domain
security/nuclei/info

## Invariant
Veriz0wn OSINT - Detect

## Context
tags: veriz0wn, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/veriz0wn-osint.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Veriz0wn : OSINT'] cond=or
- status part=body values=[200] cond=or

## Embedding
5f0EACPyCArw7QT4CRUIEgAP9vUP/Qn2/yL/7ALOAfr6/BMC7gX8DhII+AD8CBcH/AogA/cVAhIH/gER+hjJFQf5+O70BggCAAz+CRTwCgj5EQbj8fL3FRYB7fr7+vL3FP7/f/gG/gUd8uvw+P30/Qfu+u8CCgD79/UZ+wkJFR0BGP39+RAHCh/57fjxCxP1+AP0DvLr+h7oDvb9EP38EAUA+i4B2P8AE/buAwT48+n0GwsE+ePqDAf39O8I+ub//A769wf/+u8jEQcL9/QI5Br3/gAPCev67BQU+/v35Yny+RDU9P7w+gQEGvrYAQES6f/0++zt/fj3NSAOAgj8B/cHEPsQ/vj8+wDYChMI+Q8IEQUSGf8K4/z5ARcLA+0LBNrqFO/9HgzuAA34A/f/FgEHCPcgAQMT//8JAPYgApYUERfi+Rrf8uwEBvsE/SgZ/vAL+/NCD/0DAgIFCvj6AAH2GfoA7fXy/+36C+AHCgUD+PDu/x8DAAb8AP31GAzi

## Metadata
- source: marked
- severity: info
