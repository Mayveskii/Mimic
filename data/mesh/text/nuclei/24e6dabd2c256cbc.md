# Slot: 24e6dabd2c256cbc
## Domain
security/nuclei/info

## Invariant
Huawei HG532e Router Panel - Detect

## Context
tags: huawei, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/huawei-hg532e-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>HG532e</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
1wYGDR31DQ3f+gjnChgCE/sG//0SDA4DACT47wnTBuvuCBLp5/kGCAYFDfwHBRwMBPEXDQ8GAwkcBP8hERrGGgAL7dnwEBQN+RoY/g7fBwr8B/H1DOr+DwL99e7sEdzlFPf7feQD/Qcb9ucF9QMQ+QPpAez2FAf53O4v5/YMEhYAC/LvBSb4Bif5Be32BArm6fzwC//0ATD77+8IEPgGCgn19zb+xgL5E/HfGfQO4wHsEgD89QH6CAr64vkM+eQJ9ggP6PP/9eYwBAMM1/UC3AnzDRELFvgFEiYOGQP+2IHl+AbY+ecDAQQJJP7o4Q8X5PQGFgDj9wYfQwkB/hTyA/sVAOwI9P38DfzZGA7+CQ3nEhUJAwcN6QLoBfok9ukbAuD3GQYAGw0DEQj74wH4FP0f/OwPA/oZCAUA7egN+ZsHECTd8xYB9ur3E/wH/SId+98AA+dJAwHs+gj6/+bwDfsEEwT+8PjoF932DOfkEA8HA/XvEAcY/PLqAfofEBv+

## Metadata
- source: marked
- severity: info
