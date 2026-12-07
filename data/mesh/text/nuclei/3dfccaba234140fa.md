# Slot: 3dfccaba234140fa
## Domain
security/nuclei/info

## Invariant
Buildbot Panel - Detect

## Context
tags: panel, buildbot, cicd, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/buildbot-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['<title(.*)>Buildbot</title>', 'buildbot_config'] cond=or
- status part=body values=[200] cond=or

## Embedding
4A0LDyP7DQ3u9AfmCBwDG/MWA/gO/BPz/hj76v/OBvv2+yb86gEI+/wP/AT/BRwJ/wAk/A4D+woWCQQJAhDLIggJ+e7zEwj39xAXCRDoEATzDejt/fwBFhX+8vHwCd7vE/H8f/cA7A0N+/L3/fQECQnk+tv+BvcB+f0p5/MOEBkGA/ECBCkTFSH0DPUAExTe7ffqEvD5AiUB/Qj9F/cBDRD38jUD0/YBDfjwFPUC8+rkDRAOAen4IgT68OsI/+AC7xMI/gjv8ukeDPgX1e7/4BXx+wkMBdYA/iUY//H05ofv9Q3m6fXz+gYSHvfi2gEV5fn/BPjy7wUOOw8HBv8CAecVCuoI6Q34APnTF/4DEBP+DQcQD/j/5gTxARcO8vwS+OfuGu0IFxn4FAHt9AgGAvsTDgYV8wUdAAsO4fMZA48ZIRfe8xvq/vsGEecB+xoX//QA/gRSDA7t9gXzDuT8BPT4I/f15fftEOsEBun2AQX38/br/B4QB/j7AvEXFhPr

## Metadata
- source: marked
- severity: info
