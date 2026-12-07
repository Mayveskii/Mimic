# Slot: 54d154d9cfcecab7
## Domain
security/nuclei/high

## Invariant
Grav CMS < 1.7.53.4 - Unauthenticated Path Traversal via FormFlash

## Context
tags: cve, cve2026, grav, traversal, unauth, intrusive, vkev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-42608.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'nonce != ""', 'formname != ""', 'formaction != ""'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "success")'] cond=and
- dsl part=body values=['status_code == 200'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "unique_id: ../../../tmp/{{mark}}", "form:", "timestamps:")'] cond=and

## Embedding
9+L3AgzpBQPyDQnzDPb9/PkOBQQJ/RfkAxf4/Pa+/PP89wcIAQb6DQ8F8/wH8PsGB/cFAgYMAw4T+/8ACfbZFBYQ/9z9/fsC5RIXD/4E+/7+//z6/wDyBwPxCfQiEfL/E/b9f+wK6/wTDPD3CQQSAhrx/f4CAewMB+0SAAEC9xEDFAkS/gAFA/f//vrgBgAI+AzqDBDs/hT08fT9DAX0CgHv+C8L3gIbA//98/z+/PLuEgERAgf8FAf+8fkECO76Au8EB/QCFugpAP8B2Pz67QIC7vgGAPP78AoJ/u0C8ZYD//gD6ggK/wAWDe36/Q8E6wIO+PHt6wEULQQA8wAaAOUGBwcECgz6/QTyE/76/hYR/w4HBv8B/v4CBQL8/fYS/ALyHfgKDP/2BQb2Be38+w32/vsG+PgQ+Avz6+wn/634CgP6+g3z3wb2AvsACAQk+Qf5CQE49/z77gwJEe/+HwgYDgQI/e7yDh0F+uAHAw76CAHyBRcTEvrx8wUBHADt

## Metadata
- source: marked
- severity: high
