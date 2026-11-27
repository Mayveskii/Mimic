# Slot: 9b54fdc91f9abaae
## Domain
security/nuclei/info

## Invariant
SKYSEA Client View Panel - Detect

## Context
tags: panel, skysea, detect, login, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/skysea-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['SKYSEA Client View'] cond=or
- status part=body values=[200] cond=or

## Embedding
6ggCAB4BBwoA6AHr+h8F/PoSAv3/DAvy8x/y8wLb+fH+AxX48vQM+xD56QDz9Rz+/wMe7ggN/AX++v8QCiLBFAkMBfbpBPn7+xYlAQzqE/j7BfgCBP8FDxn+7vPr/97xDAn1f/oQ+/gQ+/f2EQP98v738fD7E/ft6ugh7fQfHBz7Evv5BSAUDi/rAAb7/Qzv7fr1AO/yBSbv/f35FAPyEhT2ByIGzAkP9vzrFPz78evzCgkB/uTxGBb09vf27t/y9Q8I+ATk6PgtCwD/6f/78QXs9Bf/E+wAACMM/QXs4oT6+//hAPwH/wMhHPre8u4R7fT4BQHo+AkLRAkNAAL+B+oJC/Ya7/H2A/nZBP0HCAT/EA35E/P54/PnChMd+fEQ8uX5Ieb1EQYFCQn7/fgJGe8YCvke6gILAwQG7uYjCJUaFxzu+RP5/O72B+oF8x4h+vkIDAs+CQ75CPvzEwP9EgL4HADqA/P+F/sCC94KEgX9/Pv2FCER+f/2CfcFFwrz

## Metadata
- source: marked
- severity: info
