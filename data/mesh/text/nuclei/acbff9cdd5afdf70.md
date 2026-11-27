# Slot: acbff9cdd5afdf70
## Domain
security/nuclei/medium

## Invariant
Advanced Text Widget < 2.0.2 - Cross-Site Scripting

## Context
tags: cve2011, cve, wordpress, xss, wp-plugin, simplerealtytheme, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2011/CVE-2011-4618.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(header_2, "text/html")', 'contains(body_2, "</script><script>alert(document.domain)</script>")', 'contains(body_1, "Advanced Text Widget")'] cond=and

## Embedding
6+4D9g/99hP2BgcEBxIB+AUA9vwRCwrp7gf/7AHTAvoC/hAE+wIJCwP99gUA8/gA+v4c+wQPBvcaCe0J+ALLHggN+Pz8A/0HCB4JC//nAfYFDAIBBwH2BhYA9eMe+Oz2FfHsf+oLB+8X+eTjBgIBCBL1+e38+gwJDPUOAQsDBRAGFQcJ+hAE+/sCFvj9/vPx6iTwCvvx/CPpBeoCEwcIBAT88if/zAUQBPwH9fb58/4DDgkO//fyFAkC+vsLDfrp8wEKFgMBEugjBgX77fwH8Qv39foU+vEA7BsQC+7+8pf1/wXq8//y+BQVDPrdBAMf5foABvbz6wEDLgkE/QcJCNQMBPsS9QX3BQLdCvbz7QIADgn7GA0J7Qf87Qj/AvMD+hTgIfvqIwUA/hHwBfYQCwENBfgJ9fgVBvbu5PYE8Kb9CxDp9Ajh8Af0DPv9AQ0R9QIHAPk4DgH7+gsMEfD4IQIE/wf8//b2FPD89O8OBQwCDw/2BxMLA+8E+fv8Eh74

## Metadata
- source: marked
- severity: medium
