# Slot: c0e0cd54afd03ba8
## Domain
security/nuclei/info

## Invariant
Webalizer Panel - Detect

## Context
tags: panel, webalizer, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/exposed-webalizer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/webalizer/']

## Gate
- word part=body values=['Webalizer Version', 'Usage statistics for'] cond=and
- status part=body values=[200] cond=or

## Embedding
5gACCR70Dgbu7Qvp+RwIHvYd+vkcFQ/xASTx6QbNCOz1ARzz7/j99vsD8wr0CR0MAvsj+Qga9gAOAfsH/BLOIgAQ9+v5BRMC8RAOARfwDgIE///xAO33ERT/7v7/AOrlFfoBe+8L/AET8vH6BvkM+griBeX7BAX16/on/PYMFBcCDPTzBx3/Eyv5Afv8DAXa6wrwCeDu/Cj5AQYPFPUJ/w/88TIG0fMKB/H3HPb85PvvGAv/BvDyJ/j35vESA+IF9RkVAgjt8+grDP0a7P/74hX+8g7+DuD8CyUQDAXy5IEA8x3r7v7tAAIIK/rT7v8d4Pr/Cv/m/QcAOwIE/QQCBvcEAu0U8PAB+fDXDgYMBg7xDREODv4B4xLo+RYWAf0N/+X0G+n3Gw/8/gXu8vYD+vMcBQIa8gsXCAb71+8U9YwaGBTp9hHo+eUCBe0E9jIU/OwFBf5RFQb1BAEIBPP6A/4EEPXq8PXyDefxCuT3BwoCBwDxBRUNCvvwBvoaBf7/

## Metadata
- source: marked
- severity: info
