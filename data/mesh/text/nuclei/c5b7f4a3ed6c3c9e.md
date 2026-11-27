# Slot: c5b7f4a3ed6c3c9e
## Domain
security/nuclei/medium

## Invariant
DomainMOD 4.11.01 - Cross-Site Scripting

## Context
tags: cve2018, cve, domainmod, xss, authenticated, edb, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2018/CVE-2018-19752.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"><script>alert(document.domain)</script></a>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/IF9hf+8QHzBAr3BggGCPANCQ8dDgDh7hQI7/vQCfn39BAI/wIL/wf98gX67/cGBfsQ/PoH+PoKCgQPABfLJQ4QAPLzBf4E/B0GE/7l+/DyA/oFBgIIDhYT+vUdDtsHG//7f/ML9/kQBu3qEhAC+hzlCu//Bf4AA/oT/wIL/xz7Df0L9wIBCvoIDPf2AQP4AQj3B/z2Ah/n+fQABwb3+Qju/DMC1/QVAQH/9f3d+vkHDQEMC+3qIQvy7/8J/vf17gcQEQICCO0lEAH55QYG8AX87wwLAOTy/hULCOwM9Yv48gfq8w4BBggRD+zW+wMc3vEB+u/58gz8IAEC9QINE9T7+QMODQPz//zlBvgAARD4CBAKFAYH9v//9xIC8+8P/AXqKfr4HPoGAAPjDPAKCvoN9gIQ+BYR/Pfm5voB+aP/Eg/7BRDl3w0HC/b6/BkS+Pz7/wU1Cv/99g3+B+f9FwgFBATxCfz1BfoV/PIKBBjyBP/0AAcHDPL2/Qn/Aw73

## Metadata
- source: marked
- severity: medium
