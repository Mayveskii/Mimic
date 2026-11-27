# Slot: 0bcbafa6ef0042dc
## Domain
security/nuclei/info

## Invariant
WHM Login Panel - Detect

## Context
tags: edb, whm, panel, login, cpanel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/whm-login-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/']

## Gate
- word part=body values=['<title>WHM Login</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6wv+AB0JBvT48AHy9RUMCOEXDPsCCwr1/h/56ffTBPH6+Bn6+AQDBQYD/wIFABIBAgAc+QoW+QsN/wIM+BjIHBEJAfUAIAH4AQ4RCw7yEPz0Ffrq+PT1+wHz+P7uDfTeDP33f/wH/PwHAPgF+fYI9AzgB+r/D/wH7+kn7PYIARsOE/b6Dw7/FSkFAAABBg7Z3gvxAurzACDy9gMHGwQXAwnvByf63gQM+PPwGvLy6e7+DwUK9ur0DAP/6+oXAOT95hMS9Qv0/uQmFfgZ8Av13wbt+xAEA+Ly+hoIAPrz6IUBARDa4AX8+QMJJvrW/hAU2/z/Bvnr/AwNNBMTBfgKGusQAesd+/TtDvHRCAgDBQH0IA78BvkC8PvjCwkZ8foG8tzzH+/wHwX0DwDz++4EA+kQ//Qg/BkTE/z78OAY+JMnGRn4/fnu890QCvIO8x4P7f0M+/9DEQ3vBwUICQfoFPoLGADoBPbvHPD3B+D5BA0REgX6EQUTBu3wCvsSF/8K

## Metadata
- source: marked
- severity: info
