# Slot: cfed81ac5e8c0fe1
## Domain
security/nuclei/info

## Invariant
Zimbra Detect

## Context
tags: tech, zimbra, discovery
cwe: 
provenance: nuclei-templates/http/technologies/zimbra-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/js/zimbraMail/share/model/ZmSettings.js']

## Gate
- word part=body values=['Zimbra Collaboration Suite Web Client'] cond=or
- word part=header values=['application/x-javascript'] cond=or

## Embedding
3QYA/h/xARHz7BD9AxMEEgcIA/cLCxH6BBX89gnSAPYGCQwF8uT9Cg4K6wn0DhMGAQYQC/kK9AUaDAIK/BTLCgkC8u/7CRoF7hkS/x7s9fL1APj2+wL4Fxn/5fQOD+r1Cf79f/UC+wQNBePmCAUe+Q3t+u0HFAjv7/wt9vcFAiwDD/kC8RH5ECLjAv7/+v3s4gzzCO3w/SflAAUAJfj7FfP7+EAL0vcRDeoCGgjx+PLyFBQLBfn0EPsO7+oJ+/Du+gwI7wIOBuQRGPIb8vwN6AYE/wMN/d0BARAPCvHm5Ib27grk7P/3BP4PEO/E9QIQ7v73BPfy/RL4LRT+AQH6/eIGEPwSCPX3+PnmG/zz/xcEDQbyDPL74vf79hQK8+0U6Pf1F+gOIQv2CAj37g0JAQgXCfkWAQMc8hb6BfMm+qASGhXm+CzX/AD5BfT/AhIZ9/sG+QdADwDz+AMADvcLAwDnGfAF8wPyBtHsDe74CfcEDPrq/g0RDO35Af8MChPt

## Metadata
- source: marked
- severity: info
