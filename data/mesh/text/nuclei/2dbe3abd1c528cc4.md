# Slot: 2dbe3abd1c528cc4
## Domain
security/nuclei/high

## Invariant
LatePoint <= 5.7.2 - Unauthenticated SQL Injection

## Context
tags: cve, cve2026, latepoint, wordpress, wp-plugin, wp, sqli, time-based-sqli, intrusive, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-96662.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "latepoint")'] cond=and
- dsl part=body values=['status_code == 200', 'duration >= 6'] cond=and

## Embedding
6dX99w/pDfT4/xETBwf0+vD+B/4L/AL77AL76frLB+399gr79/sKCg8G8vv72w8PBgcF7wciIPkRC+8KDQrTDPAe9+zr9/X3+R4ZFfsMAPwNAAX29fX4CCEJ/9oP7v3qC/Hnf+oP5fIE/e7jAwX5BRrYAvgQDPgLCPoGDgMNAAgQEwIE6hADAPwCJPHo8fX+7TTyIAD87x3jDOcaCgfw9gLs8jT+z/0PAAMN+gj29P/5FBob9wfzE//08wUbGPTs5wEE+wgPH9Mn//EH8vf94//0Awj+A/sB8xcQBPIZ/5EG9fXt5Pf99QUdH/Xs/QoT5wDw/ff54wYLQA//7A8S/9wN//0IAAr2/grkFwYCAA8OEQIAGBcF7vz8Bw39AOgC+wzdM/btMPz8/v79+v0H+AULDPIMAQ4VCwjv9esc55j4EQn18AzU3PXmEwoMAgYF8wT7BP82HQgJABgSIOr/H/sGEAMIBfHqHAX+//EL9gf+AAIBGwkVGgHxAvr0AQft

## Metadata
- source: marked
- severity: high
