# Slot: 834baec9f4dd9bc4
## Domain
security/nuclei/critical

## Invariant
ruflo MCP Bridge - Unauthenticated RCE via terminal_execute

## Context
tags: cve, cve2026, ruflo, mcp, rce, unauth, ghsa
cwe: CWE-78
provenance: nuclei-templates/http/cves/2026/CVE-2026-59726.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "terminal_execute")', 'status_code == 200'] cond=and
- dsl part=body values=['contains_all(body, "uid=", "gid=", "exitCode")', 'status_code == 200'] cond=and

## Embedding
7OX59wnbDAzqCyIGBu4C/+cXCP8KEfv99R759Pe5BPrz4BoP8v4MAxD//AcP+/gSEggOBwMMAQIO9f7/9SbDGAoRAPnmCvD99QoPCAP29w8H+PkFAxLmFgoE/QAg9+ECEA/3eu0L5/oVCvz09P4RCBLs9vb9BOECC+4WCv4F+hEGGfkFDQn7FAXsEu31+fb47hzkHPb7CwLhB/btCwz5+/fgAzYCyQscCPzx9grkBf0AFwUT6wP9Dgr77vMSCtID8Ar7/wHsG+UgHAf53v3xAv4MAQ0ICeb6AAsRCO8C9YH1/v8A5QUBAQQYENPt+wkL8QQQ9ADv9gYRMgQE9PEPAuj6Av4LHPT8CwfkAPMAAgcQ9Av7DRAE8wLyBhr/7ecL8wXyG/cKJQv4A/jv5fEPBBUIE+4M9QEJ8wn+Ee0d+o/wC+3z9SLt0Q35FA0MCwke7wv3Cfc5+QID8w4LB/EBFeYKFgv++vryEQ32++kG9Qn2/AgAFSUPAQHp/QMGHSfs

## Metadata
- source: marked
- severity: critical
