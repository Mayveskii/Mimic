# Slot: 6e74c6d7fdb9ebf7
## Domain
security/nuclei/info

## Invariant
Hydra Router Dashboard - Detect

## Context
tags: panel, exposure, hydra, hydra_project, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/hydra-dashboard.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Hydra Router Dashboard', "screen: 'dashboard'"] cond=and
- status part=body values=[200] cond=or

## Embedding
6u4TDifxBRfq+AXx/BH+HfsXBvYPBRLr+SEB7wnRAurxAgkK9AAC+P4AAQPv/xEBAfge9QYM9gcTFvv9EB7HGP0X+uQBGQ//8x8WBhTzFAUKCOwC+PcPChL28u0KDuPtI+sJf+8P8AsT9+/17xIT+vvn/+T+Evn57Owm7vAGIBj9EgH2DCIBAB7q9QDvDA3j6BDo/+/2Bif5BfT/FwECDAbr9ij6ywz+CP/kBv4I+P34HQr29/EAFAb74/oR8+f36QME8A3z+fwcDv8L4P/96vr4/gYEDOALCRgJAwT144j7+hXg8vr+/A8YIvLa6RIO4f3/Dvv27wkMRRjz9AfuCfsABPgG8vr8DPnZHQb/BP7tER0B+/4J8gHwCwQcAPIW7uTuE/gDH/7+EP7x7f8H/+sHAPEY8PQiBAL96eIaBZcJHxHw9iID9vIBIev9BScY/OYKB+lDEP7+/hT5Buv0DvkEGQz6+vr5EfQH/eAC+Ab8Cuz1CiEN8vbt9AULEgXr

## Metadata
- source: marked
- severity: info
