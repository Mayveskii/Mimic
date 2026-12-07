# Slot: eecb50d2a0cb9cbf
## Domain
security/nuclei/high

## Invariant
Astro SSR - Server-Side Request Forgery

## Context
tags: cve, cve2026, astro, ssrf
cwe: CWE-918
provenance: nuclei-templates/http/cves/2026/CVE-2026-25545.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/{{randstr}}']

## Gate
- dsl part=body values=['contains(body, "<html><head></head><body></body></html>")', 'contains(header, "X-Interactsh-Version")', 'status_code == 404'] cond=and

## Embedding
7Orw6x73/f77AgX6BQn7B/QIFgj/Ag/v8Q318+3PGe7z+A/sBur++gb99QPy8gIIDAgC/+0gCwEgEPUJAAzQ+w0RAd3+AvH67BALHff0/+3sDfcH9gr+MysW9ucr/uYJGQf4f/wG6/8MAvrvCPwCDgjhA/f+C+748P4h/QgFBhgDFwQP9gYDDwXwJu30BvYA9hLrDOr3/B/wCPb+FAjx/hnqDUIJ2AARCAH6/fntBQMFDQgM+/v5F/7z5wgM9dwE6AEL/ffy/+kkCfQO9PwI/vQL8AsNCs8U+wcE/uf65YX37v0A+xAP9wMbG+fRAPMB8wjz9Afy/QgPNgX06PgCEOcP8foPCA8K/vfnFfoI/gkY9RH1EA7+7uoECBEA99wb/Pj9KOvyKPv2Bgfv6/0KCwAU+/sS7/4q+Qjx5vka+Z4QHg/09Q312wHzFPnuBBIV7Qb7B/U+G/39+BMMBPsBCw0JEQII/f7yFvoSBe0I+hHl+An79AwS/PX8BQv7Egzq

## Metadata
- source: marked
- severity: high
