# Slot: c7dfd1a0ebdc337e
## Domain
security/nuclei/critical

## Invariant
CryptoPayment Gateway <= 1.2.2 - Unauthenticated Broken Access Control

## Context
tags: cve, cve2026, wordpress, wp-plugin, wp, cryptopayment-gateway, access-control, unauth, vkev
cwe: CWE-284
provenance: nuclei-templates/http/cves/2026/CVE-2026-81648.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(to_lower(body), "security error")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "success")', '!contains(to_lower(body), "security error")'] cond=and

## Embedding
/dT2+ALe/gryAxH+FwUN/vIBAxIX//3+4gvu+fTD+/v+BxL47QUJBAYI+uwP8Q4NEuoCDAQaEwIQCfgCFRLSDgce/+sA/QT++A0ZH/Pz/AMEEPoD/wADCBH6/e0W/vL1EfLxf/UL7+oVBvL1AAYRBg3n+fny/vYOBfgc9/MI+hj7EPIB/gYL9AUHFPj0AfT66ivsEQr4/g3r8e4QGhH3AxDw8jUAzAMT6f7w8gb3+PYFEQYZ5vztEQT5+QELC936zv/+A/H9EdEjGQwJ2wYA5/8E9PjsAfoI8BQcBPQK7pHu9PP+9P4C8QQjIfHx+AYX6wkG++4F+f8BLRAF9f8TCd4TB/X8/wn8+AjoEwHuDQsHBAL5EgIDEO8ODhUECPYT+v7oJer9JwME8wr48vkJ+An5BPAY9gkQAfb/5vkUDKD8Ew3kCBXw1fr5Fgv9BvoCAAfxBAs2EPP1DxwP9d75FfUH+hICDPPyGggF+PUGCB0P/vcKDxAQ/+j++vT6AvkL

## Metadata
- source: marked
- severity: critical
