# Slot: 2f106dbdaf4eaee8
## Domain
security/nuclei/critical

## Invariant
Jboss Application Server - Remote Code Execution

## Context
tags: cve2017, cve, java, rce, deserialization, kev, vulhub, jboss, intrusive, redhat, vkev, vuln
cwe: CWE-502
provenance: nuclei-templates/http/cves/2017/CVE-2017-12149.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=response values=['JBoss', 'ClassCastException'] cond=and
- status part=body values=[200, 500] cond=or

## Embedding
6/zv5hzrBRrzBw33Bfsc+P8K/f0FEPvk8xkI8vTUDOUMBP4E8/7yBgn98QH67vwKCv4N7Pf9EvgWDfcL/vjRFAoJDej0//QMBhYLCP79Cu7h9f8C9RH7Gh4JCQIf8eANDv0Kfe/98/Ak+vD1DAkBCxvz+/AJEfsL/g8L8SEKCSMLA/oNAQ38BRMFDvQAC/bu/AvrDvvo/CHzBPn9CxcK8QH1CzP11AoXFfTzBvr0BwAEGwYX7fb4DQP49/kBEOfl8A8cEPnsAusyHQsH7+gC+Ov65g39Cc8A8SUVFO4K94H6A/Du/wnxAvsfDuzSAf4O6uoC+uz5AhIaLfcV5A8DF9Lt+/0dAwvpCQrWDfT/7xbx+w0NFQwH/PXxFh0E8OwV+BEBIeLpKv78CPzm9wkFCPsS/v0UAv8K8f3o6/4Z9Jj0BgPsBRfQ3w0ABfHyDR8j7hDv+QM+EQcC6xoKAOwIGgL79/38Dv/wCgf3DO3s8Bf1+/H1/SEIEOvmEhTqDAf1

## Metadata
- source: marked
- severity: critical
