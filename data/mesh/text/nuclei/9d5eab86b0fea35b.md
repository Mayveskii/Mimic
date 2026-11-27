# Slot: 9d5eab86b0fea35b
## Domain
security/nuclei/high

## Invariant
Flowise - Path Traversal

## Context
tags: cve, cve2025, flowise, lfi, path-traversal, unauth, vkev
cwe: CWE-73
provenance: nuclei-templates/http/cves/2025/CVE-2025-71324.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['EISDIR', '.flowise/storage'] cond=and
- word part=body values=['SQLite format 3'] cond=or
- status part=body values=[200] cond=or

## Embedding
9tz4Bw7mBAT7DgTnEfAK//EO//gNBRbv/hkA7QDDEfLxBgQK/QMCAQoO8v4D+f78AQQHAP4GCAESBgkMCQXODg4D++36DAD57hUSEAPv9v/3BP4D/Qf7CxL6/fgSEPwCCuwNf+QX8A8OEO3tBfcSBR7fA/r8DOkbAPMa8v8GFRD6GwIY7wb8/wL7//L4BAD7+BfjCgrxBQvl9eYCEAjqHP7n9iQBzgkTDPvx8fX08/vsDQkUBfXyBwX+4/8CCuv7Cf4B/PcI/+ok/AoT0+/82voH+/4HA/H5/RMSAev47ZDq8vsE7vwK9A4ODfH2AAoX6PMR9vDm7fkQQ/UC+gMZCeYN/gUADf/0/gLpC/YC+xMC/hAHERH6/gD4/foB//kV/A3vJfgGHfj+BxLsCwYKFvb4BekH+fEM+w3t7vwRBqP0HgjoBxTq8An0FQYA/Aww/A4EBgFBAP0A6BEKBvMBI/0S/gkQ/en+DAEC8+sW/P38BgX2DRoYAubv/g7tHQ3r

## Metadata
- source: marked
- severity: high
