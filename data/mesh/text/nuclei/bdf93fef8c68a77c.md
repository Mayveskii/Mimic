# Slot: bdf93fef8c68a77c
## Domain
security/nuclei/info

## Invariant
Spring Boot Status Actuator Panel - Detect

## Context
tags: misconfig, springboot, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/misconfiguration/springboot/springboot-status.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/status', '{{BaseURL}}/actuator/status']

## Gate
- word part=body values=['"freeMemory":', '"maxMemory":'] cond=and
- status part=body values=[200] cond=or

## Embedding
4gUHAxn2DAriCgTvDhQGA/YmC/MVEiD8Bxv+9ATY9un89Q0Q8+sC8hX78gr4/x0E/vAq/w0K+BEkBQL1BiTNAQ/7D+v6BfsGCisY/x4BCgXpEfX0+Pn8CR0E6vgEA/UI/fDkeQP/+w4L9+sEAgoJ9QvlDOIFFAYH9PEW6vr4Bhv8BfX5AxMPCxv8C/YGAP7Q8Q3cGvr6+SXsBQABEQYR+gv06hQC2wML/AL0EwLzDPoFBgT9CPQEHgcE8vUBDuPb+BgF8P7z9PAfFfYO0gfn8//l8w8SA975/x8Z/foB+oH6+f7o+/j9FPMTEALU9fYG4vH6APTo8BIJJhYB7f7+GfIbAfMD/AHuBvDXHPgDDwLuEwEEFQn05/n8AxIiGPUEAuzoAQfzGwHrEvz/9PkGCgQJ9v4c/QUdBgX47QkV+KAADw7o8w7l8vr4J/P98jcM/P/p+/Q3CwcR/wgMBPvuFPwEAgfu8vnrIQPvDdT29/sDBv/xEgQJDvbx+/gPFff+

## Metadata
- source: marked
- severity: info
