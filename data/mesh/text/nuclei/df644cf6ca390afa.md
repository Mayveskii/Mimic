# Slot: df644cf6ca390afa
## Domain
security/nuclei/critical

## Invariant
Fastjson 1.2.67 - Remote Code Execution

## Context
tags: fastjson, rce, deserialization, oast, vuln
cwe: CWE-77, CWE-502
provenance: nuclei-templates/http/vulnerabilities/fastjson/fastjson-1-2-67-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/T59yj5/hHwBwr4CgQQCfgG9AcYBv/e/hj07vzIA+YECf8F+PT7GwcH6v/2BgICAvsF+Pj/C+0LGukN/PvcGgANC/DoAfILBCIHBfkACgfx6/Dy/AkBGB8IAPoQDN4YCwn4f+0R7/8d9fXtEAwFAQHuC+0LDvARBwoK9gwOCx4OEwcKCQj8ChD6C+j1+/nwCgvyF+3zBh7m9fMDDwsR6fX/CR/34A4J//zzBgfrAwX3/Qgb5AAEBwr6/f0QBenx5/wDAAP3Bu0oHQQS5OX/9e/76wf1BdwC8hYOD+L0+YYBCe3n+vjqCPcgFejaAfgJ9f4K+/Hy/g4GOfsY7gUCGuX/Bv0nCAnrBxLfDev46xUBCgocHPUE+fz0CQv59eoa6RbwEO78J/39EwLf8g8MDwgU9gH1Bf0N+fL6+/EKAaQAHg7xDRXQ4RD8GwXwCxAS9QbyCv82FPYM/xoT+vcJBQH28fwB//74Cv72Bvfy7Qj1+vLz+w0JB//zBQz8EBH7

## Metadata
- source: marked
- severity: critical
