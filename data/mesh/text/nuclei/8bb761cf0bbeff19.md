# Slot: 8bb761cf0bbeff19
## Domain
security/nuclei/info

## Invariant
Perplexica Panel - Detect

## Context
tags: panel, perplexica, ai, search, llm, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/perplexica-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Perplexica'] cond=or
- status part=body values=[200] cond=or

## Embedding
5QcCDyvr/wz46QvnAxcPFu8O+/gLDP759B327wXHCPv1+xQF8/r7CQcF9wr4DhMM/wUn/gMSAAcc/fMO+RjOFgz+Au38FgEI9BgS9wnkBgb/DPHs7vX6DQzz9v/4BunrDvoRf/0P/wsP/vL2AvoP9wPiBOcIEP336e8Y7/wDBykFEAID/xoECyf0Avv2Bw7j4wjxEe38/SnvCAv4HPsFDBIC/joC1AIEBfT/HfgE5PjtHBEEBOj6GwP76/UR+eD99h8D+gAA9OwkCQEM8PEP4gD5/P4AD936Bx0WCf7m44727Q/o4PD8/gIEJf7k7wsQ5wj5CPPz6AH9PhED//j49O4LBOsQ7/7p+vnXCwMBBhP9BwILEf7/4AX1BR4O9+cN9Of0JfgCHhr8BAn4+P79EgULCP4b8foZCRkA6/EU/JIgFyDeCBPY/fsHEOj/7CMZ+/EMB/pOCv/z+gz1A/vxBPr/EfP98PLrCO74DPAEBfP7//jv+xgG/gAI/voRDgPq

## Metadata
- source: marked
- severity: info
