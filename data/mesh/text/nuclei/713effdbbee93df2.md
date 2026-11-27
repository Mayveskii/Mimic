# Slot: 713effdbbee93df2
## Domain
security/nuclei/high

## Invariant
Powertek Firmware <3.30.30 - Authorization Bypass

## Context
tags: cve2022, cve, powertek, auth-bypass, powertekpdus, vuln
cwe: CWE-863
provenance: nuclei-templates/http/cves/2022/CVE-2022-33174.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<sys.passwd>', '<sys.su.name>'] cond=or
- status part=body values=[200] cond=or

## Embedding
9e4A7ATvBhTqBhD2FfQKAg/2/Q0R+Aj27RoS9vjA9v0N+A716f4CD/4Q9+sF+xb/FwETDxAdAusXEhAFCxLLFwYFEN7x+fr98AUBHfr7EeoC/PT/COv9IggT9vYS++r6Kuzqf/z95gAQ8Ab2Af0GFhX1I/kHB/8Q7/Ug+wYABhYDFwL6/QYQ/f8V/PgBCAr1EBDgF/rsDBvr+wAcCv7l+w/67BoX3RAC9Abf8fDn+voM/O8O4Aj9AwL9AQQLB+D/8QkM++L2+tglAA0I7wbz7gXs/P0RA94C5xX2AOsd8JII5v309Qbw9v0bIPr7AAwQ8O8OBPv6AAQWJfkX+xkJ9+cGF/4MCATqCPrhEfAPFwgHBgwIFg/54gv6Dxbx9fIBAvwHHBT4KAvnEAHuAvkA/PL/+QEE8gQVAucG7+wXA6UHDAQIAAffw/roF/8CAA8c+wH2Avgl8/cCABkSCO7wKgkXFwzyDurr8gT7BPABABMA8vHnAxQRAuTq7/0BFAr6

## Metadata
- source: marked
- severity: high
