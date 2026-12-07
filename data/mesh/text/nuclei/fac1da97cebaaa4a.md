# Slot: fac1da97cebaaa4a
## Domain
security/nuclei/high

## Invariant
LiteLLM 1.18.10 - Command Injection

## Context
tags: cve, cve2026, litellm, rce, authenticated, mcp
cwe: CWE-77
provenance: nuclei-templates/http/cves/2026/CVE-2026-30623.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Failed to connect to MCP server'] cond=or
- word part=body values=['not in the allowed commands list', 'Allowed commands'] cond=or
- dsl part=body values=['duration >= 4'] cond=or

## Embedding
9PUG9BP6ABTy/hb0AgMHBvQC9uoHAQT27w356/zDCfnw8gAE6e/7ARoA9BQF8v8HDgAU+QIQ8+kRCg0N/iDPG/4NBOH2DPv97RUJBgD+A/z/+/v0BAL8FxsK//AN++EOFAXqf/MH7/4RDfDnBv3+AxLg+vILEeUCDfQMAgz2DhIDBAAVCQgTDwjeEPbuAQH+ABDtCOzvBBvyF/8IDhEG/gP1BzXv5vUF+QPz/wjr+Ab2/vMM/AH8EAT/5vIDAfQD9vIG//L4FegfCQEI7fP18QQH7QYX9dwC9g0OBOUN94wGBf/7+gsH/Q0LE+bWAAUQ5/8G++7uCPkNKQXvBQIJCOYK/PMhE/3s/vPdEur3Cw3/Ch78BBD4/Qb4+Qr1/+cV6Aj2Gu0BIwP6AA7nAOwG/xYGD/YL9BIZAgD7+v0R66sMGgwD8w/y3wAJD/EPCg0V5fbvBgAvBPcNEBr+D/ESDgUOCwL/Awr7GfcA//IJ/Avu+gMAAhn+//75DgD1EQ7/

## Metadata
- source: marked
- severity: high
