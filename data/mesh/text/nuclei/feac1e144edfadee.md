# Slot: feac1e144edfadee
## Domain
security/nuclei/high

## Invariant
JEEWMS - Local File Inclusion

## Context
tags: jeewms, lfi, vuln
cwe: CWE-22
provenance: nuclei-templates/http/vulnerabilities/other/jeewms-lfi.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:', '\\[(font|extension|file)s\\]'] cond=or
- status part=body values=[200] cond=or

## Embedding
8e0AAh/l9wLz9AgABf0N9+YO8PAH+hUC/A7/+wHOBO/xBQIG8fP9BwMDAQDlBPsHBQAP8foIAPUYEvoTBBPO+gn6+fL/DOoO/CsG/Qn28P/6+/XuBgL9FwwH9u4VB/b7Egfxf+sBBfsYBuzxEf0P9ALlBuYQCPYS/wIP9wQIBQ4SEuwOAPz/DwnrFfsH9OT8Cw/eDPb79hLuBAcAD/38DQP4BDLt7QIPDewFAgsA8wH/Bv8N9fzxHfDu7vjtDO8A+esG+wn/Ae4gGwQP4PIB9gjy7Q4H/t8ECAke//X/6pD++u778wMO9xIbAerzAv8PBvsV7O/rAQICLRAD3wsNA+4M/+8WFw758wPmFPcC9hr2+Q8BDR3wAQYEBQ4NB/AR8gL+CfIBDg/z+hcC/QICEAQIAO4Z9QcdCQH7/gQZ/KEFFQ3pCRTp5xD+Du/5+hcFEhno/QFA/voaAxACBAkYBQUE/wUG/fPuDeL4+9YL+gzvAQH4Bw8OC+T1ARH1CQDh

## Metadata
- source: marked
- severity: high
