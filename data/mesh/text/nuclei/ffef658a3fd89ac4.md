# Slot: ffef658a3fd89ac4
## Domain
security/nuclei/info

## Invariant
OpenHands Panel - Detect

## Context
tags: panel, openhands, opendevin, agent, ai, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/openhands-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>OpenHands</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8AAJBx73EQb+8QPxBhUDC+kXBu4LBQ328yL51wTR+P3x+goF8PD7/AkD/gEJChYL8P0X+f4NBP4G/P4TChjUHggDB+z9EgP2ChMQCwvgDv8ECPn97fcBAh/18f/3+9v1EQPxf+79/QEW/PT08Qf/APvpB979Av7u+u0P9PwOBCACDPvz+xwEFiAKAwX4Cgjm6QH5CfL4BC/5C/r8EvQHEf798ikA0gIJAwP5FvUB8vP8DRL9A/H8Fwv16+8J8ub//RQEAvr09ugpEvcX7PAH4Qn37gwEEdv9AR4KCPnr7Y/4AQ3h6fr5/QgFHgPd+gMH5foGD/Tw8gYGQwgI+Pb8//QODvcT9xIC/PnbDQEB7wn7CQAJD+gC6QzuBBUf7+QZ+e7sEOv8HgQEBP3x/v8PAA0T//gQ9AUTCxcV6fEZCJskHyDlABTs8/IKEe4N+xwdA/HvBwxSDxTvAPH+7AjzA/v5D/X19PXvC/YAAuj7BAwKBffpBRgACP31APcPExHt

## Metadata
- source: marked
- severity: info
