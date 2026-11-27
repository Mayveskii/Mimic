# Slot: 30fa1dd9431aaece
## Domain
security/nuclei/medium

## Invariant
Twittee Text Tweet <= 1.0.8 - Cross-Site Scripting

## Context
tags: cve2023, cve, wpscan, xss, wordpress, wp, wp-plugin, twittee-text-tweet, johnniejodelljr, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-0602.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(header_2, "text/html")', 'contains_all(body_2, "<script>alert(document.domain)</script>", "twittee")'] cond=and

## Embedding
8OX27xfu/xD1/An1AgoC/f/1//sZBwvm9QsA5AXSCPL2/wgN7vUBE/wD7AEB6PYF+wAA9Q36/voYDvEGDwbDJAQN8QHxDgEG+xYLHAD4/vj+BAgD/Or7Ew8D9N4j6+L4Ff4Ef+4F/vkXDPTgBwIC9A/y+uwD/AkKAAMRAAUZHhwOBwAMBhkC+vH/D/b16v/39ijtCQPuBx7qB/ARDgP++xH7BRv63AoABen9+fb++QIKARAG+gLvIQMUC/AZCgj07vIIHP75F+0kA/oB7woH7wL8+/wMAfcJ+xsJCuL79ZjyAgXq9PHqAhIZCvnSAf0S7Qr6/fLx7AoGLhEE8wYQDdkVCfoJ9wD4DgTTAu716/0DFAgIFBD+9PXt6AwFBfUEBQ3XKRTsI/cLAwvy+ucPDgUQBf4C+/gYE/rs9OIEAKQFDQj3/Abh8fPvEPQA+wcN+vf/+uo3Hv7//RcbBuX9MwcMBfz6AP/zFvb2/u0G/fgJ+xn0ABIe/Pb8//EACiAC

## Metadata
- source: marked
- severity: medium
