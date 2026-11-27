# Slot: 9f7dab6bcf58f6de
## Domain
security/nuclei/high

## Invariant
NocoBase - SQL Injection

## Context
tags: cve, cve2026, sqli, nocobase, sqli, authenticated
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-41641.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=['{{BaseURL}}/api/app:getInfo']

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "email", "password")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"dialect\\"", "\\"version\\"")', 'compare_versions(version, "<2.0.39")'] cond=and

## Embedding
4uLs9hTpCPf39RT+Fgj3+fz7BfcGCwX/6xEF6fPCE/Pv9gP0Avv9ARgQ5gsN6AAEGRQJ8+kUA+0GBgoPDxnNFfwU++T+CwT39xcUDgQPC/j2BgPw/gXqFRkFBO8a7vH9EPrsf/QN1/v+Av3dEPwECBHdCvAWAu4KCAD+EREMBBMHC/4L8g35AQL0CPPv7Pfs6yLvE+b3CinuGuUZBALz///v/Db8y/0KBw7/+/v3BhLvBgYb+Qr3BwX+4ggjDen15P8B7QIEEvQuDPAg9fPw4AQFBBD7EtsJ+REL/uwH+oMW7wHR5wwA9hEMH/jj9hID6+r0AfT67QwENP3+9x7++uQX8+4VAPz66QbfIPr59gkK+SP9JwX36QT6GAn49e4I9QbrLu71N/n6CQfq7wUF/AAIF/YcDgQm+gjx8O0Y7JoLCwUB9wz23fcFEQQM/gQQ7gMHAg8vIP8I+xwDLucGDvcDEAoI7v3eE/UVC+sA9A30DBIC/QYTHP3pCAL5ABfe

## Metadata
- source: marked
- severity: high
