# Slot: edc3e77181ef8ece
## Domain
security/nuclei/info

## Invariant
Amatera Stealer C2 Panel - Detect

## Context
tags: c2, amatera, stealer, panel, login, vuln
cwe: 
provenance: nuclei-templates/http/exposed-panels/c2/amatera-stealer-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sign-in']

## Gate
- word part=body values=['<title>Amatera App', 'Amatera Stealer'] cond=and
- status part=body values=[200] cond=or

## Embedding
4xPvAw/6Fw738Qb5Aw4BC+8VBOwB+xTz+Av07P/HBvP06gwF7wME/Q/+9PQCARYIBAIcAP8P/QQOAggKCxfQEQbyCOT0Evf9+BIHCQb8+wHuC+zzBggFCRf38vQECO7yBffvf/8L/vgV7P7/9AEPABLeD+gFAvsB9+0bAv8KBxwDCvj9DxwBBR3q/vAHBhHl+/fyBPXsDB709vv9EgAEBAgB/Sb71QUK/fr1C+r7+/j4DhIN+er6Gw736u8HDdcE7g//+/jy9OcoGwj98fr44QnuAPsT/eL0/hoV9Pr65Yz3/g3t+BHwAfUKJfvl/hcV8PYCC/XnDwsINhgSAgAHEewQ9+gCBwP4/vXaCRj/BxEGGQj4E/cF9Q71DxsQ8eYPBu/kFfb2IwABAQn2++4E9fEA9/wgBQsb+xUB7ekXDJcQGiP7/Rfj++0MA/gF8Bsf8+4M+wJDAQjsAAUB8f35DvsQFQfxAPndEOb8BNf+Dg0FBvXo/BkM+v4CDvUZI//u

## Metadata
- source: marked
- severity: info
