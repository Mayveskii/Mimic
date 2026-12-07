# Slot: 86edb1bc97df6c0a
## Domain
security/nuclei/info

## Invariant
iDempiere - Detect

## Context
tags: tech, idempiere, erp, crm, detect
cwe: 
provenance: nuclei-templates/http/technologies/idempiere-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>iDempiere Application Home</title>', 'Welcome to iDempiere', 'idempiereMonitor'] cond=and
- status part=body values=[200] cond=or

## Embedding
3vr//SP9ERDy5BD77gP9DQMOA/sIEQL+9xH+7/vfCvoPBRYI6/b/9fvw8vv5AhAK+PscBwAQ+wQNDRQDACHSFv8P8vD2EAoG7RoNBxr19f7uAez3/gUBBiD58wABDfP8CAD5f+/8BgEE+ejpEQQM9RntAfH2GAf79wMX6f8DDCYFFvv+7h8QExzlBwL9Avvm5RQCEvPc/CLr+fsKI/4BFPz+8Dr30vUQ//30GQvr/Pn9BxoKCPAADP8A7/MDBvb6EQQJ+wUJDOMQCPoK5fkA8QnsCP8Q/OIABRITDvAC7ZL89xHo7wT7AvwUEO/p+P8A7fL8/gHwBw7/Mwj8A/AMBNAJCfIBCwDpCfLlCPb0AgYBCgT/E/EH7PT06hME8vMd4ATsEOQSJAP3BgTy6/YQCAUW/u4R9AIP+RXy8/Ub/aIHCRb3+QLc/PcGBfUA/BAY9PoFAAo/DvkBCwX5Cfz+BAH6C/sC7gn6CeLq/e74EAwGD/PtBBoODfTuAQILDyL/

## Metadata
- source: marked
- severity: info
