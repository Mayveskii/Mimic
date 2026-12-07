# Slot: 217a2f1af8e4bdfe
## Domain
security/nuclei/critical

## Invariant
Atlassian Jira/Confluence/Bitbucket - Pre-Auth Arbitrary File Read

## Context
tags: cve, cve2026, atlassian, jira, confluence, bitbucket, lfi, path-traversal, vkev, kev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-21589.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_any(body, "<web-app", "<urlrewrite")', 'status_code == 200'] cond=and

## Embedding
6dgD7yTo+gD37R31/vX//QX+9BUWAhLv8/8P7/nBFfH2CwYO7gAA9w4R9f356QwD/O0O/gUQAggVC/4CAQXOHhAL++n2B/II7BEXCwUF+QHrCQcS+QoHCyTw/PYtCgUKBwUMf+YA+wAYEPD5IPwJBQ/W/+4ADPD/BAgh9QAFGhkAHPgD7Q0HBvfv+QztBgT/9hPvCAzsEAzjAvz9Bgn3ChTx5yz/zQ8RAeIA+Aj3EQj2Df8W6v76C/YH4f8VAOv19fQk/P7z++krGgMX7+j+6PH6AAQACOoI6BoW+Nvz84YB7wn+8v8C+wcWG+ny6hH//fAUAvTs/wELOwAI7AcRCNIY/QMYGfL/BQTaEu73AQvy/xL5EA/8/fz59wr69/EP9A8DHfX3EfL+Aw/z8/b2BwD5AvMg8/YT/vf39O8OD5wQ/wAYABfX5xH3DPjxEw4XFfn0+fpJEO4Q+w//Efv3Jvj6DxABA+/5CQgOBPb/7wLzBPjy/RcXFuXpBgrtDQTh

## Metadata
- source: marked
- severity: critical
