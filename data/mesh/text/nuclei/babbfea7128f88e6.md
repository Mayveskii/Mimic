# Slot: babbfea7128f88e6
## Domain
security/nuclei/info

## Invariant
Alamos GmbH Panel - Detect

## Context
tags: panel, alamos, login, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/alamos-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['contains(body, "<title>Alamos GmbH | FE2")', 'status_code == 200'] cond=and

## Embedding
7BEJ/RvyCAHs7AfpBxMTC/QPAO8SDhDv+ir09ADS+u71+RIF8uwDAhr//QH4BBgM+Qkm+woR/wgK+PwQ+QjFExYE/fL2AxD2+BkSChvkFfj5Cfj18O3+DRj7+fP59OrrFQH5f/YU/gYL/+769fMLAwroCeEABQcA9vUh7gAPFyAFDgH5BCYIFB7x//oHAwrg8/znFvfsDCrxBfL7DQQGDAD5Ey0F1wEC/OzqGO767vX2BAMJ8uzoGxH67PMOBugH8QwQ8f3v6vYvD+cV4QLy9wvz+hMND+PzBRcTA/b35YT89w/w5gL/8wMRKgHb5wML2f0DAf32AAMRNRAO9/33C/cFCuQZ8vf5B/jZFggDCgjqFAz+C/8D5v71CwkS8vEO/OH6F/IAIQzxCgr38vYKDP8eCfIn+AANCQL94usO/pQVEhPr+BPn+O8DFPkDBSMa9/QMBgJJBwEDAwMJCwL2APHyE/Xx7evcDu/pEt/6//7z+gfxCyEVAQLtBAEXHBPv

## Metadata
- source: marked
- severity: info
