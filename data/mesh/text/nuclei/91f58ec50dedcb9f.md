# Slot: 91f58ec50dedcb9f
## Domain
security/nuclei/info

## Invariant
OPNsense Panel - Detect

## Context
tags: panel, login, detect, opnsense, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/opnsense-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['contains(body, "| OPNsense</title>")', 'status_code == 200'] cond=and

## Embedding
9wz+/CABCAr9+xDsBCEMEfAY+vgPAAnu/yL56wbQ+vD6+BoF8vAHBgL9/AD1AiYM+QMkAw0S/AT/BO4V9RrKIA0A/+rxEv0A9REQDhLwDQL/B/7t+//9ChD08vf3/ebxGQX+fvwRAAIW+vf5/fsGBAbgBfAKCfwC8+Yh5voTFRkMF+/5CCMKFB/zBQD3/xfj6gfzEPvyETTqAfX8FvYJEQjx9zAC1AoMC+jtEfj67vL5BQsE/OrsEgj+5+8O/NwB8QwI5gDw7+QyDPgb5PcK7Qrv9QsGGdv7/hoWA/Xt6IH6/wfu6fv29wQPMQzY8v0U3Pr7Dfvr/gkOPg4I/PT8DOkTC+kc+f31/vPZEf0C/BT4DgcMD+n66/frAgcR6e0X9ufnF+v5FgL5/Qfq9/sOBO4JCvIk+foU+QIO6+gYBIQhFSPq/wzv8vgNFfcF+ykT+/T+/ARGCwj8DgQC+vjxCf0CEPjx9uf6EPrsC+EABwgJAvbtDA0Z/fn5CPsNGwrp

## Metadata
- source: marked
- severity: info
