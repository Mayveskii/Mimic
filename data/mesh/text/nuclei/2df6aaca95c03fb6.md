# Slot: 2df6aaca95c03fb6
## Domain
security/nuclei/info

## Invariant
Seafile Panel - Detect

## Context
tags: sefile, panel, login, seafile, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/seafile-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/accounts/login/']

## Gate
- dsl part=body values=['status_code==200', 'contains(body, "SEAFILE_GLOBAL") && contains(body, "seafile-ui.css")'] cond=and

## Embedding
5wAH7xr7CPzx9grvCA8ABvMg+O0TCg7sASLz6PnRC/vp+xj5+PEM/A0C+xP//xICA/oU/QIR/QIE/fYM/CXLHBIQ/+34B/P59SkfBAzwAvYBD/f49/YGFAz29fn8Bd7zBvQFfvwO+goR//n//vEB9gjh9uf8Cv7/6u0l9v0SFxoHCPkABCIQDRvuA/L5BRHp7wDvB+zw/Sry/QUAD/39DhEAAzEE2gQD9/fzEv787/v+GBEG/+vrGgHz5/sJ/t/69wcG8Qb67ekqDP4b8wEB7xHt9BIACuYBExYN/v/k34EB+wfx5PYL+gMIFffX7P4S5AIBAvLfABEQMxUPAvoCCO0OBegK9voF+vjaDgoNCAv3CA4GEfwF7vfqBhwW9/MO7Nv6Duz6FAf6Cgz59wL1DPgZAfMd+gAaAwv89fAdCo4aIB/j9xj1/ff9Eeb98i0cAgoI/wFFEAwDDP/7Dgr1/PcDDwfr7d/rEun4AeIE/voDAwPxBBkU8/UB/P4FGw71

## Metadata
- source: marked
- severity: info
