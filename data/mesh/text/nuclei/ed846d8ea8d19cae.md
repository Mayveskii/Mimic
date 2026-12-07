# Slot: ed846d8ea8d19cae
## Domain
security/nuclei/high

## Invariant
Landray OA Treexml.tmpl - Remote Code Execution

## Context
tags: landray, oa, treexml, rce, vuln
cwe: CWE-78, CWE-94
provenance: nuclei-templates/http/vulnerabilities/landray/landray-oa-treexml-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- word part=body values=['<RestResponse><success>', '<confirm>'] cond=and
- status part=body values=[200] cond=or

## Embedding
9fX57yL//QP1AAj1CwALA/MiAvkd+Aj0Dybi8QHI9vsACAgE+AD3AAcE5hH9+wYKCBMF++4I/eUQD/YAAwrRGwwG/gL9AwQZBggYBfP2/vrn6wj69/73Dx8YAPIU+OUKFwnpf/EJ9/wP+fbr/gsN9AfvDeIO/PQJ7QgPABsSFh0NExQH9/gDChDyCvQB9gD4/xP5A+j9+h34DvwOGAIFC/b9DSbz3vUSCwb7CgPY5fj9CfwJ8vUPDP8G8/n89eLx8wYB9wz0GfctIP0X8fcH7fwS8AUJA9ECBQcIBe7x+Ib67Ova6/vk7vorDvnG8gII/vsJAPDx8wP+OAoc/gUCA+8DFf4eEgEGB/vYD+QF9xf2AvwOD//s/P7//Q4E9eoQ7ADuFO/7MvjwEw3l8gn8Av8S9QP9AwYZ8wMIB/UUAprqFQP2ARjj4v8BEAb2BgMY9gQC+A4wHQb87RgV9v8NCAMIAwAEBf72BvTo9e76+Pb/Bwz8+gYPDPPg+xX5FgcT

## Metadata
- source: marked
- severity: high
