# Slot: 0eb9f7a94ee0bdae
## Domain
security/nuclei/critical

## Invariant
VICIdial - SQL Injection

## Context
tags: time-based-sqli, cve, cve2024, vicidial, sqli, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-8503.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body,"Agent Login","Timeclock","Administration")', 'contains(content_type,"text/html")', 'status_code == 200'] cond=and
- dsl part=body values=['duration>=6', 'contains(content_type,"text/html")', 'status_code == 200'] cond=and

## Embedding
69n3ABrqAfn5/AH/E/z4BPT7A+kR/wHx5xME8gDGF/fx7fXt5vwHExkQ4Pv16vcMCRUGBvYSB+MVAwUAAyDWGfMNBe77Cv3z/xgNAAPwAwL7Afz79fr4EyQH/fIV8+vvC/v5f+MJ4/gKBfbRC/4IChTsDfsaAu4IBvUEBRIMDh32BwgH8Pb1CALqFOnn8AEI+yEHCuz+9x7jD+0ZDwfzAO/k8jv/1+sKBP75+P/++QX2DA4UAQz6GAYL+Awa+vL2+RQG9AgCC+wtDfkU9vbz4wn7CAwFA+US8BALD/AM/I4T7ADj7/T0/QYFHvfY/wYH6Or0APHz6BcIPgL53BgOCu8N7fYK/wjz+QjkHv4MAgUBARcFGg/35wYBDx/69f8B+g7xI/3tM+z7GADmD/4N8vj+//sQBR0d8/wB9PEP8JMSHAcB7grl5OUEFwIS/Awd4QkECAA2JfsJ+BYPJO0BFxMPEvcI8vroEvYP//sO6AL0CAP7Dg0AGf77B/r4Bgny

## Metadata
- source: marked
- severity: critical
