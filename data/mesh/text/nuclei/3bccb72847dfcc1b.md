# Slot: 3bccb72847dfcc1b
## Domain
security/nuclei/critical

## Invariant
SupportCandy < 3.1.5 - Unauthenticated SQL Injection

## Context
tags: time-based-sqli, cve2023, cve, sqli, wpscan, wordpress, supportcandy, unauth, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2023/CVE-2023-1730.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(body, "supportcandy")'] cond=and

## Embedding
5Nf5/AzlBvXq+xMIFwr5+f0HAvUZ7wL+6A338ffMCub09Q7+//f6D/sO7gYL4AMKAxMFCf8dCfYaDPoOBRHVGPsdAuv3BvT19hwiDgIKDf7/DPv/9/j0ABwFBesH9e3pFATuf+kH5esDCfjeAfcQAxXm/vcABPEJBfAMEwMOCxb4EwUI6BL59Qb/Eufl8QD/+CLuE+wB7hroCegMF/30+QPn/C780/cWBvkC9f/59fzu/BIYAfr6G/D18gsiCPDe4P4CB/v6GeckBv8H+gcG8v7tABcABOcG9hcOA/AXAosP7wr34vj6+xIKHPL6BBAH5vbzAQIG3g0TOg4C5fgIBNQHA/r/CQPt/gblGgUIBQYRAwL5GA336gkBCCX38fMC6gDrIfnsLQD5Gvf8/fMGCQUXFAEJBgwX/gb78uAV6ZwDDQr89BXY3u/xHfARBAsJ8wEFCAA1JP4GDQ8PEOv8GA8MFA4I9P/tFwMADeUR7wgLDAoEBA8KE+/2A/z0Bw7b

## Metadata
- source: marked
- severity: critical
