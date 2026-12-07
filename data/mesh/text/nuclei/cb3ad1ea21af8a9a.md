# Slot: cb3ad1ea21af8a9a
## Domain
security/nuclei/info

## Invariant
Keycloak JSON File

## Context
tags: exposure, keycloak, config, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/keycloak-json.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/keycloak.json']

## Gate
- word part=body values=['realm', 'resource', 'auth-server-url'] cond=and
- status part=body values=[200] cond=or

## Embedding
6e377yPn+P/o5gHlEvQNCfII9usKDRfa7AcGBPbUAeoGDPYF9vfyDg0B6wT19Pb5Dwwa++sQCeEREgUEAhnWHPkM/OMDDPMN/iUL9v/s/gb0Ef/8/wMCCgQC8Osb/uoTA/nxf+kNAPv69vLsD/8Y/wHlAeYKE/wGBu4Q+f4CCxYU/+MB+wrzB/vtBwIJ+wL6BxbtGAv4/STrDgELFAP7C/Xk+yr+1vkJAu7yGhD3+vYLAwcU8fPzDgv/8PnyFf/87/r7Aw/sAukaIvoV3wX29A367gwDA+IG8gQYAODn8YIV8Pzx3/cDAAIkF/Tf+wYK8QUb++Xi7RP3MhMG4wgBDOAPAPcv+Ab7DPbnGej3Hwzl/SUGGfv3AfjzEBgOCAgS8wAEDejxGQEHHiTs+Q8E/AAMCPUd/xQd7gbz7PwfApISJxb7BRTq7wT7Jfr1/hcJBQsEB/9I/+z//CIWEAoXAhcBCAUC7gT4APX3Bs36/QjpDvT7+w0DCu/7BRP+Avj6

## Metadata
- source: marked
- severity: info
