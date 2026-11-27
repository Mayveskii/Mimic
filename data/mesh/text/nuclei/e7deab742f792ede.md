# Slot: e7deab742f792ede
## Domain
security/nuclei/medium

## Invariant
Cisco Finesse - Server-Side Request Forgery (SSRF)

## Context
tags: cve, cve2024, cisco, finesse, ssrf, unauth, oob, vkev, vuln
cwe: CWE-918
provenance: nuclei-templates/http/cves/2024/CVE-2024-20404.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(content_type, "application/json")', 'contains(interactsh_protocol, "http")', 'contains(body, "At least 1 ModulePrefs is required")', 'status_code == 200'] cond=and

## Embedding
+vDu7BrkEPsBDgDvE/8DBvUFFwoaAgjv9v/6/vTGEfL99xjuAvQE/gIK7vfx8AcNCA8M9/QfC/QqB/f/Ef3SABkPCej0/+397AsSG/gH+Pbv//8CAwD7FTEB/fgv/uQOGwXyf/0D8wIVAP3qCgEKBxPjCQMDDQL//vIa9/kFCiEHE/QBCP8EC/T/FPAE/vf/+xHoEPTwBSDsAfcOFAP6/AnlADQE0PId+/f2+AT38v79DP4P+fjlDPf66wgVB9IH4AsLDPfu++YjA/wL4vD08QAR9wf+Edn+9RYB/uD/5Ir4AAIK8gIL7QUWIOzYBP0P8vsL8QHx8g0SLvj20gkKF+AO9fUU/Ar/9P3yFPUG/wQd/PwCFg/r/Ov/+xoB7egWCO/8MOj2JwH//Q7u8AQNGQkG7/oT9wogCgPw8u8R/pz9FgkF+gz21RD4DAH0ARwg6Q3zAvM5Cvv18QYT7v72FAsRB/oBB/b6CwITAvEO8BbxBQIABxES+vf5DgfzCwnr

## Metadata
- source: marked
- severity: medium
