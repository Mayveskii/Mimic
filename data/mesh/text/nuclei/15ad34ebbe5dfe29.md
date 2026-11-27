# Slot: 15ad34ebbe5dfe29
## Domain
security/nuclei/high

## Invariant
Lucee - Default Login

## Context
tags: lucee, default-login, vuln
cwe: CWE-1392
provenance: nuclei-templates/http/default-logins/lucee/lucee-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "Overview - Lucee Web Administrator")', '!contains(body, "Access is protected")', 'status_code == 200'] cond=and

## Embedding
9/ED+iT89gUDAP7xCR8hA/YQ8egZ/Brj+Q8O/vbLAPH//f4A/foCCSn46voMCBgcAf8nDPAPFfge9/wY6wq+Cwf56gXjBPnt9SYlDA35Bg3eC/jyDgoCAxH09uQA+ub6Fgv9fvcU+gYU//biEPQMEBThAuUKAwoKC/YL6AUFBg4ACukN+gn5DwraBAj06+705w3qBAz3AjPb+Qb/DBAH6vfyAS0O3vUR9vb5Ewfu8/UZ+f0d7fDvD+wH6e4ADeIJ7v4KBv366d8tLP338wf39hLy9Poa/czr/gMeEfQE3IEI/P/93fIH+gwWIfDY7woK8/YJE+YE5gIZJhQI4QP2C90jB/MgE+gCCfLoFfb68hX/+CXfGAcB8PbzIAgI/+8X7/H0D9wBF/ztAw4B+Q8TCewc/u00+wUdFQQR9PcZ+JMNHwQEABPa4vAaAgoI/xETDgj89fgvCfz29R4JEA33HQoGAAbgBvrcFOfyDNQX9/32CBHyJQkPF97t9AoVGvX0

## Metadata
- source: marked
- severity: high
