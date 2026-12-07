# Slot: 73689fd1ae8deecb
## Domain
security/nuclei/critical

## Invariant
Tutor LMS < 4.0.6 - Unauthenticated Arbitrary PHP Function Invocation

## Context
tags: cve, cve2026, wordpress, wp, wp-plugin, tutor-lms, rce, unauth
cwe: CWE-74
provenance: nuclei-templates/http/cves/2026/CVE-2026-19092.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "_tutor_nonce")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"success\\":true", "PHP Extension Build", "Configuration File (php.ini) Path", "allow_url_fopen")'] cond=and

## Embedding
7uP59wTiAQkCBRASAwAJ//oV+QMT9fX/6wnw/vzNCfsA8RcJ8/j/BAgH+vwB5f8D9QIA8wgJDAEOC/gGAAHLF/QW/+kGBPn//B4ZFfX6+f8J7wH7Dgj7BBj87+AMB/39C/nef+IC9+UKA/HuAfb88x7i9vYD7wMTBfcdBA7w+BQSJAEG9/wP/gH/IQb1AfX7+iDoFPQD+xXtB/cLBQj3Bvf7Aifx4wYQ+/IC+fbs+gIFGQsQ+vn1DPj38/cPCOX+4fH5/g33FuEXDP8I6A0K9A4J8P7++u4A/xEQAPUD+5bw//337wsJAwoJFu/uB/4a7v8N9gYN6PoALBD9+QsNB+EJBfoUFwn9AgXoAAfx9/8GB/wO/AwE5v/3BQn9+fMM8g7vKPnwIhsL+/31AfoCBgn9AfIF9PsVBPT/6PQP9qPyABj3Axba4wD3AQIBEAgUBf3oBQo6AAEGBw8cAvQBG/H/AwEBFPnkDgYC9PoY+RD9CQcOCAMUA/X//An+IA7m

## Metadata
- source: marked
- severity: critical
