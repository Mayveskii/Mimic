# Slot: c8052bd0e1fcfcde
## Domain
security/nuclei/critical

## Invariant
LatePoint < 5.7.7 - Unauthenticated Authentication Bypass / Account Takeover

## Context
tags: cve, cve2026, latepoint, wordpress, wp-plugin, wp, vkev, auth-bypass, sqli, intrusive
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-118066.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['latepoint', 'payment method'] cond=and
- word part=body values=['"status":"error"', 'You are not authorized'] cond=or
- status part=body values=[200] cond=or

## Embedding
8+IB/wTrCfz4/hAGBwYIAfMAAgwCAAMA+gD85vjU+fQN+BgA8gQGCREA7/IE5BUUBAEQ8wUdGv0JC/AHF/naCu4XAPDu+fPz7RUQHf8LAvwIA/kC9ff6EBYFAOAd/PjnEe/sf/YS9ugN9ezwBAEN/BniEAAIBvgUBQAMB/sF/QwMCP4C8QII+vYQGffy/wDy8yDxIQn1ABvm/fEWBhDvAgnx9SgIygQF6f8B7P/09PwDCgoX5PfpB/4A/wUUDu3w4PQDBPkADdYbAfv6/QgA7QTy/QD5Dgj4+RQJ+PgY/ZgC9gr45P3y+wgcH+v2+g8T9QD+/fMF8v0TNAkO/QARBNwOBwP4CwbqBADvDAT0Ew4EFvsKFhsC+P75CQUA+O8AAgDpJPX5Igf08gH/8vr+9e0BAuwT+wYOAwL+8vET+ajyDgwE/xPZ4f3pGAgPCQIBCP8D9/YrEAABAxUHCun4HvkCCw8EGOLsFBH4/ugM/xH/B+X4EBIRDvX1/vYECwAB

## Metadata
- source: marked
- severity: critical
