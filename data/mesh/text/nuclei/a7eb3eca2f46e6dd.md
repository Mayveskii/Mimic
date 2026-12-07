# Slot: a7eb3eca2f46e6dd
## Domain
security/nuclei/high

## Invariant
KLog Server - Default Login

## Context
tags: default-login, klog-server, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/klog-server-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "<title>KLog Server", "ADMIN", "Dashboard")', 'status_code == 200'] cond=and

## Embedding
8/gG8iv1//cD+P4EAh4fCPcX/+oNABTmA/sFAP/XCewBAPcF/fb+CigB9v8N/wwM/QEgEPcaEfcYAwII7QnACgP7+gjdFPkD/x8UBf/+CQvtCfHp+xXz9xAF/eUN9eUCDAj0f/wS//0G+PLoDgIKDBHn+NgLDQ4NDfUW8BMI+xkIDOoEAQnyBBfj8/wC9fLx5wnu+QEC/STiBAH8B/8D+/zzCR4P3AYWAOnwGA3o7PQZCQIJ+PPhFAH14vkE/eL+7OQP/P3/A9orMv0B6w7/8QTz6gEM+8vy8QcSBgEA4YEJ9wAD6PgZ+wocGPfH/g8O+fUOCO7+7AMTMBce9PX8B9oqFvspD/H6Ce7cD/Tt8Av29RLhFAX29+v5GBMF7+4d6Pj8HOP1Ggf4DAv0/g0bBNgZ+fU29QgdBwf7BOoq+5wLGgP4Awvb5vgWCfoL9BMPAAfv/fcrBAnu+ioEExH4Gw4MBgTZ/fnhEPX6C94P4hPtFQP2HA0WHu3t8gz/HP/w

## Metadata
- source: marked
- severity: high
