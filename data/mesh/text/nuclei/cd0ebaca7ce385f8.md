# Slot: cd0ebaca7ce385f8
## Domain
security/nuclei/info

## Invariant
TaskingAI Panel - Detect

## Context
tags: panel, taskingai, llm, ai, agents, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/taskingai-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['TaskingAI'] cond=or
- status part=body values=[200] cond=or

## Embedding
4gMCERP2EwED8A7rCiAOEuoO/vYIAxL88Qzz4QfLCfb/BA8N7uX89xAG+P7/9gkJ9wUe+gwX+wAM9gcGCBrKFfoK/O7+GAn8/RsZCxT0DPoF+fv66/73CiX8+//5Cur3Evb5f/cEBwYO+/Dv/gADC/zjBecMA//88voc8vwGDSIFDAbu8xUFDyTz+fj2CQTg3BH9BPby9BfyBvL+GQD2Dwj5/DgJzPj7BAD3F+4I8PDwFhP/CdgCCPz68PEG9e39CyAG/gH+9PUeCf0K7/D/6BgC+vwB/9n9ChMY/f8B74j7+xTd5P78CAkTGwPg+v4H5fcCEPDo9gMAQxAECvL8+esIB/YI6/vo/vTdBAUI+xD1GAYBCusB4APv/RMQB/QT+u/rEvkCHQn0Afv19w0GEgALDP0X9wgYCxUI7PQX/pchEinb7Qvk9/77F+0L6hcVEecO+ARXDQkA/fj7Bvf1FAH+Gf37+QXpEPj2DO37+vYTCPTm9Bn8AQIBC/4QGv3w

## Metadata
- source: marked
- severity: info
