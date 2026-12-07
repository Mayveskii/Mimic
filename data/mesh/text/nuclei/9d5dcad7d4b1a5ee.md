# Slot: 9d5dcad7d4b1a5ee
## Domain
security/nuclei/high

## Invariant
LightRAG <= 1.5.4 - Missing Authentication

## Context
tags: cve, cve2026, lightrag, lfi, traversal, ai
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-61808.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(tolower(body), "healthy", "lightrag", "status")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "statuses", "content_summary", "file_path")'] cond=and

## Embedding
7ucA9wrt+wP8+xftCQYIAfwK+fsA+RTv8BLy4frEDPP7AQ0J9u38AhPz/AD/9QYH/PgM/P8X+AkUEwYBBgvJCQ3/BNj8D/n28RkQGwXyBPj1AfIE/A71DRH/COsYC+wDCf3uf/QH/QcWBe/yAAIUAx7kCAH3DOgUCfkk+QUGAxAHFwMQCQgPA/z/B+38/Ab++g/yEvb6DQrqB/n6DBH5FQ/0+Cv+3QEV7v7//gDrAfryC/wS9+LoCQIC8gEAAez59/v+/e/3DeYlChME5vT76gP8+foJ+94I9QMV+N4L5Zv99/L88wYW8wAQE+/r/AkQ8fgE8e/p/QQIOQQC/fILBeQWCPwPFAf7CfHvD+0FCRMIDBgBFAL1/AgA+//0//cS9/z2HfH+E/gICxD0AwP5B/sEAwMa9vgcBfr5B+8K/bAIHhLyAxjo8/v5Bvb8Bw0H+Pr3/wk38uYQ/gMAEesGIvf58AfzBPgBDf4GAO0X+/z8DwP4CQwfB/32Bf8KDQL3

## Metadata
- source: marked
- severity: high
