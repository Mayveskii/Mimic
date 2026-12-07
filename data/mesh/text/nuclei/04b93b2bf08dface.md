# Slot: 04b93b2bf08dface
## Domain
security/nuclei/info

## Invariant
Couchbase Server Console - Detect

## Context
tags: panel, login, couchbase, console, detect
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/couchbase-server-console.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/ui/index.html']

## Gate
- word part=body values=['Couchbase Console</title>', '/opt/couchbase/lib/', 'content="Couchbase Server'] cond=or
- word part=server values=['Couchbase Server'] cond=or

## Embedding
6/r59CXxCwQC+wf2BiEOF+8a9vP9Egv67Q338/vXBuP57RX5A/P1CBQJ+f8B8g0L/PwfAgYF/AgJBv8iBv/UEQ4J++j7EAP8AScZBgD5FwX3/wL48/TzDwwS5P8E8+LwEfH0ewP77fMX+/D/DQP0DP7q8vH/GPkBCPUg7BYSEhcWDP4BBxwADBzxEfn+9gfw5gHzHOf6FT3vBucEDPwJ+wH9HBsH2wMHCOngBu71/fADEwsV+ffrGA/45gARAers4/8M+//yAPQzGfgS4/8B+A3p+A8CBtEI9hcTB/z/6oEJBALp/PYJ/QYcHPrg7wcH4ef1+PLmAQcLOAYNDQPxCvENA+wP9/n2AffXBvwB9xD2FhX7GvYB8fvvEA8K7PcW8+X1GuYBGAP8DwDz9QQHC/EPAOoV+AchCAjy3usMDpYLFA3x+wj2/eQMD+8C8hwTAvn2/vFCBg0G/QkPFfICC/73Cw/8+OnoEfbrAt0IBxb2BQfx/xYVBAPn8f0LHBrr

## Metadata
- source: marked
- severity: info
