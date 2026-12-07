# Slot: acae5ccd41b9d915
## Domain
security/nuclei/critical

## Invariant
Alumni Management System 1.0 - SQL Injection

## Context
tags: cve, cve2020, sqli, auth-bypass, cms, edb, alumni, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2020/CVE-2020-29214.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Welcome back Admin!', 'Alumni List'] cond=and
- word part=body values=['#login-form'] cond=or
- status part=body values=[200] cond=or

## Embedding
6+rx9xbuBv7//hEKEvUBBe4LCQP9/v/08BUD5PvRDO3+9wL7//ABBwoE8v4I+Pn5CwwS//EYCe8NC/INBgrSFewPBvD9Bvvs7xwHDQsCA/35/g4B+gb3Bx8IBPAe+fsADfj9f+oO7vsKAgXkFAEJARnzCQEaDvgCBf8ECv77BhMAEgMC5Pv9Cf7+DPb0/Ar17Bj0COvqBRLnDesYCBH7+fTf7CYL3voUBAj+9+v6/AEI+voe/AD3EP/99PkXBOgA7fcA/QLvDegcDu4J8/0B9Abo/AIHAfj0BBEU/f0kAJAM+fXc8Q33CQUIGfrkAgQJ++/s/v4J9wsHKgb5+QcPC+UA+vQQAv/38PneDgEN9QwRAAwEDw7z6AkGEhT06vUJ7gfyIenrKf/5/QH0BPYF+vQDBQgaChMa/Pn+7PoGAqsIBwUA9AXp6OoK/P8HAQkQ6vj9DQAiIQgDBBsMEPEBHAQKD/4P+/fkBvYJEO0K8xTyBgb0+AwMCvH0BQoKDxbq

## Metadata
- source: marked
- severity: critical
