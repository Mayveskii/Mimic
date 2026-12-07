# Slot: 3e1eaf3ed7bf4c18
## Domain
security/nuclei/high

## Invariant
Gradio 4.3-4.12 - Local File Read

## Context
tags: cve, cve2024, intrusive, unauth, gradio, lfi, lfr, vkev, vuln
cwe: CWE-29
provenance: nuclei-templates/http/cves/2024/CVE-2024-1561.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:', '\\[(font|extension|file)s\\]'] cond=or
- word part=content_type values=['text/plain'] cond=or
- status part=body values=[200] cond=or

## Embedding
AvD9+hbaAgbv8A/6BPr58fcA+PEK9gv+AA37AgHF/vT7AgoH+P70Bv/+9AH2+PsCGgv9BPwG8/YUBvgGBBfSDAQN8/Dx9/UF/RYOCQT57vAAC/r5Awj4HRAA+vgjEPIEFPr0f+z/7QMJFO7r/gIS/g3wCfoD+vMZA/wOBRAA/RcPJOoHBfgFCATzCvgE/fb8DQvrDgfo+RbfBgL3/Af0DPnwASH46vcYCfoR+A70AQEEEAEXBgfxGP307vT9Buj37QAOAvX/AfQiDgYB1frx7//3/w8MEecC/AYL/ff89ZYG7fft9AQM//sdE+31ABQa9PgFAfPg+BgGJQAD6wsHAe0P/fogDg4AAQP1CAMBDg//AhIJFxT55f8E/BEBAOwTBAXsHAAGCPrv+wf/APb7DQj19/MQAPkQBwn79fAT7530Dgj78Ann5ArzCf0CABMWARnuBQc6AfcD/BH6E/oCBQwKEQMED/PuEfYF/enx+gv9CQL1+ggMBu70BwoAFf7v

## Metadata
- source: marked
- severity: high
