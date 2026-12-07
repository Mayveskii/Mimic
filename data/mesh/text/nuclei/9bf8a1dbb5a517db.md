# Slot: 9bf8a1dbb5a517db
## Domain
security/nuclei/critical

## Invariant
WebTareas 2.4p5 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2022, sqli, webtareas, authenticated, intrusive, webtareas_project, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-44290.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(header, "text/html")', "contains(body, 'Delete the following?')"] cond=and

## Embedding
5eTz+RHu//cE+xEICRH5/fn8/AUNBw7s8hQH+/3PEev06/339fMFDRgR4gHy9foKAQwJ/QILCvQXFgIF/xDfE/UO++70BPn89hkQDPX6B/0B/v4C//7yChoQ++MV+fIACvT6f+wO7wATAfPWDPsEAxPfAvkVAvoQAwIWBwYKCxEDDAQN9QUI/Aj2EvDr5gL7/yIBFezz7xrxDtwQCAf79ezw5y0H0vMYBwT1CQT6+fjzBQ4eAQP4Gev67foZBv3u8QEM9wwECO8tC/0X+fb37/Xw8wv4/uwH+hQNEfgU+I//8fbt9ff1BvwSGPvt+gIH8PDxAPX48wsHNAgE4wkN++UI8PMPBQD4+QbqEwkN+hUMAx0EIQr68RUGChMB+QD89BHxJ+/1MfH1C/7n+QwE+QAGAfQMBQwW/g318O8O7aEKCwkE6P/b5Ob9GPsVBAYI8Az3BAM0IAgLCRAQIOv4FQwCCgsD8fXoDPoD/PMC5//++/8EBhQLFfjuB/8C+gzt

## Metadata
- source: marked
- severity: critical
