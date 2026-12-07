# Slot: 0e0acdafe29d7cc4
## Domain
security/nuclei/medium

## Invariant
DomainMOD <=4.13.0 - Cross-Site Scripting

## Context
tags: cve, cve2019, domainmod, xss, authenticated, edb, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2019/CVE-2019-15811.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(header_2, "text/html")', 'contains(body_2, "value=\\"\\"onfocus=\\"alert(document.domain)\\"autofocus=")', 'contains(body_2, "DomainMOD")'] cond=and

## Embedding
6u8G8hj68Qj1BQz0CgsIB+8ODRIeDgDf8BMI8v/RC/r89BED+f0L/gQB9AX08fgGBvoP+/YK+foJCgEOABjNKA0PAvHwBAAD/RsEEv/k+fHyAPYIBv0HDBQR9vUZBtgKHfr0f/MO9fcRB/DnFQ0B9R7lCusAAf0BA/sQ/AUM/h74DwAS+wUDC/oGC/vzAwD1/wX1CPr4BB7n/PMACQX5+wbp/DIA2/YVAP//9APf/vsJEAEODe3rJArx8v8K/vf46wUMDggEC/ApDwL95AUC8QD87wkKAeH0/w8ICeoK9o/79Qbp9Q3/BgkQDu7a+v8Z3e//+fD78g36IgID8QMPE9D+9wESDATz/v7lA/0DBg3+CQ0LEQcH9v7//RD/8vEL+gLnJ/n5HfoHAQDeC+8HDfsK9gUO/hkR/Pfp6vgG+aD+EhT8Ag3o4A0BC/L5/BIS+Pz7/wc2B/7++g0ACekDGAX/AgXxB/73CP4T/vIKBBLxCQL2AA0JDvH1/AoBARD4

## Metadata
- source: marked
- severity: medium
