# Slot: 89edd67fd9c6f9cb
## Domain
security/nuclei/info

## Invariant
Kargo Login Panel - Detect

## Context
tags: kargo, panel, login, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/kargo-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login']

## Gate
- word part=body values=['<title>Kargo</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6woKAh78CgTv8gfvAiEb//AW/vsGCAjw/ib95AXX++j4/RMF6/0GAhUCBgMD9RgJ/AQk/fwT+AoJ9QIMAh/DEwAIAursEAT2/RIeBw7yDAD7CfHv6fj0Bg/4+/f6AePkCQz/fAsR9AsF//T1BPEUAQTr/+n7BwAM+vAq5QMTAxoGCO0AFR8FASH19/b6BBnp7gTtDvb0CyDw+fX1GgMG/xDvCiUG3REL/+/0FO397PD5Eg8A9PDlFwLy6PQM8NX57gEC9Anu5OYgF/sQ7hAA7AfpBwkFDdcDARwQAQHv34H2/Rrt7AcAAQUOKf/gAf0S5QPx/fry9fscPBsH+fr8D+ojAfEh9+v6B+7bDQMCBwn8Hhn6EfT49/DtFxoV7u4T8Nv6Hur/GQbkEgQH+vYYC+ES/e8n/wsO+wIA8+IdBo4WECD08Rbm7uz+FPEH+SUZ9vT9+/tBEv/qBwUPDgv+CPUCGADy8fT3HOv1EdUF9vj2BwD1GhURBv31BPoLGv/q

## Metadata
- source: marked
- severity: info
