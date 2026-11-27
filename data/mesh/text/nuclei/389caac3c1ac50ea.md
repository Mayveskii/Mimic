# Slot: 389caac3c1ac50ea
## Domain
security/nuclei/medium

## Invariant
Discourse - Unauthenticated Mailpace Webhook Bounce-Score Forgery

## Context
tags: cve, cve2026, discourse, authbypass, unauth
cwe: CWE-306
provenance: nuclei-templates/http/cves/2026/CVE-2026-26077.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "Discourse")'] cond=or
- dsl part=body values=['regex("^\\\\s*$", body)', 'contains(header, "X-Request-Id")', 'status_code == 200'] cond=and

## Embedding
5/vtABPsAwT3DQcEC/0EDvEEBwoRBAz1ABLv4fXR/vAGARMF/vMGBwP59gIC7QH+9wP/9vwL/vwGDQD+/QfOFRAG7uj3DgP+9BYSFvn+CBP1AvUO8/T8BggD9/QTDuL4B/n3f+D8/OwR8QTm/PgECRz8DA0MCevz/wMb8f77BhgGC/f/BwYNAwYDFAsA+gEF7Br1BP7//A3x+vXyBQ348Abs/iwA3PsOBe3y8ff//PUGCwcR+vfyH/7z9AIXAeb44/T3CA33Fe8VCPgE/fz8+/n/9fwDCOz4/AUI9+H/AZQCB/r96AcAFBMRDfoBChD77QQI9Pf89QgLLBj3/AQNCNYMAwYNBwP09QXxCPrt/P8VBwIFCQEIA/oF/wr+9e0NBg/0Hvr7KfkABv70DAD+FxUJBPoGBPwU+QEL7e0T/6XzCg8L8hLk4Pv0GvIDAgwT9/vqAQIt/e8ACREMA+wIG/8J9hICB+XsCQoC+fIW/Ar0CPoBBw4ZDO7+BvQJEgv6

## Metadata
- source: marked
- severity: medium
