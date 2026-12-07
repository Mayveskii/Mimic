# Slot: 3fdb2a99eba38abf
## Domain
security/nuclei/critical

## Invariant
Atlassian Crowd and Crowd Data Center - Unauthenticated Remote Code Execution

## Context
tags: cve, cve2019, packetstorm, kev, atlassian, rce, intrusive, unauth, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2019/CVE-2019-11580.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['CVE-2019-11580'] cond=or

## Embedding
6d3x9B/2DgPwCBAOEvYLBv0C//kE8AH1+Qfn6PPICfIX/RQHBwH2CAcO+vkD6gQFBQkR7PcSEfYVDgT7CPzZDQ0LB+jy8fwJ8BcOFfEL/fr1/AUL7goCFg75BxAZA+0HCf8Af/ME6f4f9PvuAQ0GAyH0EfMPDvYN/fMZ+A8HBS0LCgMX+wQH9wb4AwTyDQrw+RD1GgbuBBTqAwH8GRr7BQT4+T7twwgVDvLo+gf/DvryDfsP7wH/Gu7t9QIKCerw+gYHAQHyEOoXFgUL2PH45/sCCf/1/eAF+yET+fwV6pAODPn0+v3w+QMfEfTp/Qv+AvQDBPby9AcMKwYH8v4SCcgGBQwNAP/o+gLbD/L4BAAB/f0TDAr/9gQLERMB8eoW9gL5GfP3KwP+Afv1+wMBDf0CAAsJ9fcD8gj47/gQAJz48wP9/Qzczwn8FvjyCxQj7f/tCAI0A/UF8hYF/uPzCf8ABgj7CPjxGBgHAAQP4wf4Bu3wBQ0VA/P1CQHlEwfm

## Metadata
- source: marked
- severity: critical
