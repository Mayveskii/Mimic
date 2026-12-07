# Slot: b83fea88acb1e41b
## Domain
security/nuclei/info

## Invariant
Storybook Panel - Detect

## Context
tags: panel, storybook, workshop, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/storybook-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/?path=/settings/about']

## Gate
- word part=body values=['<title>Storybook</title>', 'storybook-'] cond=or
- status part=body values=[200] cond=or

## Embedding
+gQFDRsB9Af6+BABDRwIFQMU/fcKDxLz+iHu6v7JBfb19iH+7/gOAfcG+gAC+RcPBPIO+gII8hESAAgcARLMGwQS/OzxCfsDAR8OCAzrCfLuCvvx8fT7CAj8+/j9CeDsB/cOf/T//A8L8/XwAfEC/QXqCfAE///+8fgb8PoEGBQRAgAFARYFDRrwEu8CCQHr4QHyCPn8BiX3CA0EGPv9ERf/ACH82QoOCvHtC/oQ8frmDRUI/esCHQr18fcQA/T+9xMI8QX37O4YBesT6fP64w317v8FCNwH+yEBBfPz6IIG/A3f9P3w9xMPDAHa8v0L4vn6GfTm/AYJLA8H/wD++/UADvIJ7f//DPXYAwsS/w0IBgIJGPMI7wLxCQ4S9vsN/+j3G+74EhH0AQj/7v3++/kKAPgU9/UdBAcF6PwUBZwTFBHu8wzvA/EPEfT/8CEkAPkICQhAGgPrAfr7Avj0DQ/1EP3w+Pj0EeLsA+wJAvn8B/3rBxkU/wT1/fgHDBHn

## Metadata
- source: marked
- severity: info
