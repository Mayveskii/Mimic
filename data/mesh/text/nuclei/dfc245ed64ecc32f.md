# Slot: dfc245ed64ecc32f
## Domain
security/nuclei/critical

## Invariant
Calibre <= 7.14.0 Remote Code Execution

## Context
tags: cve, cve2024, calibre, rce, vuln, vkev
cwe: CWE-863
provenance: nuclei-templates/http/cves/2024/CVE-2024-6782.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=["b'([^']+)"] cond=or
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7u31+Rn4+xnwDQbtDv8OAfUHCPAQDwj6Ag/58//IA/gCAggG/fH7CQoF6gL6/AQHEg0D/e4IBOgTC/oCAgLRCwcTB/H3BvgM/hUV+/30//fs9fT9A/79IyME//kU+t0GIgIAf/n63AIgA+ntEfoFCRXoB/QIBv78AgUJ6hkIDh/+CxIJAQIACgr3HPL7Afvz9QzoE/HrBx/yDfgTEAP5/fvs9Rr93wkMDvb1+wTrAfwDFP0N7vYDDAH68Qb9Ce7z8RIOCP7xCe4vFgYH5vD19wEM9AYK9M4D8xAIBfEL8IsQ+fEA9v0A8wMPGene+foY7O0D+e3t9BAIMvwS5QEGEuAQCPkn+gnwBQ7iDu74+A37BgwGDwEG+P7/AR3/6vUa+hjvHegIKfr2DgfjBBL+/PgP+gEBBwQW+/j5+/UQ953wDAD6+xDe2foECvsCDggk3h31+QgxD/76+BcW/O4ABAz8Efv/AwH9DQHzB/v69w7rBP3pAhILBPD0BQf0FA35

## Metadata
- source: marked
- severity: critical
