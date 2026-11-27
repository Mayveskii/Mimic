# Slot: a4ffa908dee83de8
## Domain
security/nuclei/medium

## Invariant
Filezilla

## Context
tags: exposure, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/filezilla.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/filezilla.xml', '{{BaseURL}}/sitemanager.xml', '{{BaseURL}}/FileZilla.xml']

## Gate
- word part=body values=['<FileZilla', '<Servers>'] cond=and
- word part=header values=['xml'] cond=or
- status part=body values=[200] cond=or

## Embedding
3Pb4BTH2+gDr9QH9FAsQEwIE8PIL/BTs+Aj/CQLQAvID9/r2+vL3AQcU6wbt9AAACQkR+u8N9eoeBPwM+R/TD/sI/+/+AfIZ/ygY8yD87gTzA/L18woEDw8F8u0S+PsBDgMCf+AABwYIBP3zCwkQ9hDvEOoMBPoCBvwK8wAECwoJDfMDBv76CQrsCP4EAQDrAxXvEvzy9CXjEfQCDvj6E/zx/C0D6QEMBPjzDBHr+vgL//4SA+/8G/wJ5gH/FfsCCP//Bv//9+cdDwQK5QEE7Qfy+/wOA+P8+AwaFvDg55MO4gft6vr3ABMXEfLd+/MT9vMMAefnARUKKx357wwIBOgACP0gAgIC9PHiEPb+/BPw/wcEBw3w8AAE9R8JD/YG+QLtC/b0Hfr6+xDsCPgBBAsMBvkb/gEj+wD92/UQ/ZkDFQns+CLm9/n+Evj2/RMBEREF9/1BB/4B+BcFCAEKAgTx//0M9QH2CPH2ANoKCgP4DgX3ARYCB/b5Bwr6EAXs

## Metadata
- source: marked
- severity: medium
