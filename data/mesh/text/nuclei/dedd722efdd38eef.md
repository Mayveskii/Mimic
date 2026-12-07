# Slot: dedd722efdd38eef
## Domain
security/nuclei/info

## Invariant
Rhadamanthys Stealer C2 Panel - Detect

## Context
tags: c2, rhadamanthys, stealer, panel, vuln
cwe: 
provenance: nuclei-templates/http/exposed-panels/c2/rhadamanthys-stealer-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin/console/index.html']

## Gate
- word part=body values=['Rhadamanthys Admin'] cond=or
- status part=body values=[200] cond=or

## Embedding
5hHuBQ7xExD0AAn1ERH/B/AaCu8F+RL3/Azw5fnLDPX67RQD8AAG/wT69wT9BwgNBf0PAwcD/P0WFgcACRPZDAkGCuf7EvgH/hQCAgXw8wToEPP5/QMCCRcA9vINCef5DPUGfwMB9wcb7P8B9AcKBBXdFeUA/vYE7fUa+QIFBB0NE/j8DBL9Cx3zBvH6BQ7u+vjpC/TyDCD39foACvoACBIBAST32wkJAvj4D/T8+P7vARUA/Or0Ew367ukEBN0C8wYFAPnx7vYgEgL/8+sA3Qf9B/UO/N/+AxcO9vT655T3/A71/wn6A/gHGvbj+wsQ9fYJA/joCBD8NRUKA/8GAOsIB/H+BQEB//beBwr3CRcECgcKFff89wf0CBAR9OwKDvXnD//3GwT+BQby/vAGAfcIAfsP/hET+Q0B9PAPEZsOGhz3+xPm9u0GEP3/7x4k+ekN+wQ9Bw/pCPr4/Pj6APgGHAL5/wDuE+f5Cdz+CAwE/QHk8xEP7vQBC/UIFwL2

## Metadata
- source: marked
- severity: info
