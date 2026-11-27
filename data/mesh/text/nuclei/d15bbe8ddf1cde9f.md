# Slot: d15bbe8ddf1cde9f
## Domain
security/nuclei/info

## Invariant
Teleport Login Panel - Detect

## Context
tags: panel, teleport, login, oss, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/teleport-login-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/webapi/ping']

## Gate
- regex part=body values=['"server_version"\\s*:\\s*"\\d+\\.\\d+\\.\\d+"', 'teleport'] cond=and

## Embedding
3Qj6+yAACf3+5wf4/CIWBPgMAegEAQbtAR337P7jBfzu+wkE8/0M/REH8PsGAh0B8wAXAwUVAw8SBgMECAjNFxXz/PD3AvsDABkZBRXqCvn6Cfjx+fj/DAzz+fn8B+/jBwX8fwYf/RcN8fn+/vwG9gr5+fv2FAMB3e8l5vgIExwGF/X6ChsDES7y7OwHBBHd6v/8//P2BhzyAu/+FwP/AwXs+zMC0QIIBOHoEfT58OTsDgMBBdvwEgwA8/EP/uv09v8E8gjy+fMqDwQV4AD57hjx8AAR/eb++xQc9/ju44ntCwji7vf+/vwbHAXj9/8G6gj4Bfru+AIEOQ8T/gEDGfMbGPMV9vDgGPrUDfcBByEDGAEMDgb69fvtBgsL9fsK8tvwH+YEKQj8AgEAC/YNCfcXA+0R+wMG/QD37usaC54aDyHw9h719/YHCPwOBCcX8fMI9wI5BwHwAwkK+fvn+vwJAQzs8fXiG/3nC9z/BP0MA/r5EicXDfXx/PESIwL0

## Metadata
- source: marked
- severity: info
