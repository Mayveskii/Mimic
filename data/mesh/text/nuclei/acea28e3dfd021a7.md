# Slot: acea28e3dfd021a7
## Domain
security/nuclei/critical

## Invariant
Adning Advertising <= 1.5.5 - Arbitrary File Upload

## Context
tags: cve, cve2020, wordpress, wp-plugin, angwp, wp, passive, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2020/CVE-2020-36705.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/']

## Gate
- dsl part=body values=['status_code == 200', "contains_all(body, 'served by Adning','adning.com')", "compare_versions(version, '< 1.5.6')"] cond=and

## Embedding
+uv99CPy/wP3Aw32DQL7/Ab3+gIRAgfr9/wF/v3Y+ugE+AT++gb4CP4Q5/bzBQEF9AkL/QQQAu8N++0M/f7QGvoP+/7uDPf+/RYRBAnz+PEGB/sBAgQLAST39e4PBu//E/30f+QD/OURA+/9AwP5AgvkA/b2C/f1BvEP/gEFFBUOHQAABQwT8/kJFAnwC/v0/CD4GADx+iDnCvIJF/z6AP/58jHy3AEGC/f+8QXv9vnyDf/+AAIBEAIB7gUTGPLz8OwAA//6GucT/vf3+AT68wL68/kH/uoF5RETEO/3BqH1CQD/8Q/++BEFBvj2CAES8P0C/f4E9A4ELg4F/QgZCdsJ/PQM8QsCB/3gEvz7A/sGCQMIDA3t9Qj8/xjtAQEEDALiFfTxJQkDAQ3jAPgB9QcICPgJ9f0YCP347uwM9Zr6CRfvCQjy7wbi//f7BQoC+wr9+vdBCfb6+iEEAO75Gv0KDwMGDvj4DP8C+vIVCgIMAfkQBBQHCPD8Bgr/ChD7

## Metadata
- source: marked
- severity: critical
