# Slot: dce4b2eb6fa1227e
## Domain
security/nuclei/info

## Invariant
GNU Mailman Panel - Detect

## Context
tags: exposure, mailman, panel, gnu, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/gnu-mailman.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/mailman/listinfo', '{{BaseURL}}/listinfo']

## Gate
- word part=body values=['Mailing Lists', 'Description', 'list'] cond=and
- status part=body values=[200] cond=or

## Embedding
4hIECifyCgTt6PvwBw8AEfUcBPAOCRD7/CXy9vjRCfcB9xgA7Ob09AUD+gD29hUB/PEWBhYT7QkN//QD8BnQEwES++z2FQIE8BgP9QbuCAbzCAHy9vQCCA//9e/vB+vsGPj7fwAC+v4H+vT/9vUI8f/k/uEHBPwA9P8Z9wMGDiAIBvr6Eh0NGCHvAgIKCgTt7ArpA+P0ARwE/v8BEvwIBAT//DH+4gEE/vT2Dwb48vUADBYECeUFJQTy3vgMAOQH+gn9AvT1/+sTCPwN4fgL4AkF9wkHCewO+R0UDfT35Y0GBhHp5wL+Bg8LFvvh9woC2QP8APvw+wwLMhj9CAMABvAGAu0R8wL8Ae7hBgAPAQn3EAsODAH94v3uDBcAAPIM9+7rCe0HFgj/EQ74+vQBAQYXB/UU+QUTCgb/3OoU9pgkGSTz+Rfx/PIBHvoD8RoU+N0BAQNEBvj7CQv4BPgF++QEFwPy+/bkHOv3//D9Cwf7/gHxEiMM+v32CPoKHAP4

## Metadata
- source: marked
- severity: info
