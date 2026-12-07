# Slot: d79ccb154acecf1d
## Domain
security/nuclei/medium

## Invariant
XWiki Platform Distribution Flavor Main - Cross-Site Scripting

## Context
tags: cve, cve2026, xwiki, xss
cwe: CWE-79
provenance: nuclei-templates/http/cves/2026/CVE-2026-24128.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<img src=a onerror=alert(document.domain)>', 'xwiki.extension.job'] cond=and
- word part=content_type values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6+cJ8RX66AX1BAb8EAESBPoC//4I/APm8RUC5fvHBP4B+AgB9wD/EhsC+Aj86e/8BAQQ8/UB8fwYEPf99AbUGggZ7/T+AAcG8xEKCg/q/O33CfoBDA0FGxAF/fUq/+kBEOj+ewUB8/od/e/o/AD8BxXgCunu/wMLCAkZCgkQ+RD4EPwJCQoKDwH+Dgv6B//u+Bf2Fv0BCg/hA/kLBgH8CQPnCSj91v8hCfLz/QDvCf8ACg0MCQfuIBX2+vz/Cvf17QMLBQIOCfoREu768QP99gX/8vwCA+cA+xERBOUC84H08gnq6QcFAQYqD/zT+AsV6woBAPHu8AcDKgf98gQKEeETCwIKDAPy+wDmD+v1/gf8/hTyHAP6+QQC+wf58vYMARPuJv39GQD+Bwzo8PgCEfoOB/cQ7f4RDO7t7e8PBp0ADg798BLY5A4KFQH9+g0e7wcC+gdAFu779BIJEOUEEw/+EQX9EPn5//H0AuwJAwPs+gPp+AkKBe758w/zEBP4

## Metadata
- source: marked
- severity: medium
