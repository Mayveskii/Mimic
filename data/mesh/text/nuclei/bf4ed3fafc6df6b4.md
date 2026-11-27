# Slot: bf4ed3fafc6df6b4
## Domain
security/nuclei/high

## Invariant
ColdFusion - Path Traversal

## Context
tags: cve, cve2026, lfi, adobe, coldfusion, vkev
cwe: 
provenance: nuclei-templates/http/cves/2026/CVE-2026-48313.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['[fonts]', 'root:x:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
6Nf2ARLwAAnv/BD3EvwBDPkV+wgL8iTj9R4K5fnMBOv09wkM+QP5AQ4L5gkE8QD9CPT6+vUM+gsRAQUOCgvEHxYN/+n3A/YI8Q4dCAz6/wD5+wAB+xr++xb8BOUSEugADf4If/gK8wALBAfuBu8NARjYAAz3C+gU//Yb9wIMER4AHA4a+Qj9Eff8FuvzF/3++RPoBPTpDg/p/PL8DQD8Egbi9in52w8O+ADr9fvvBAzsEvoQ6/0ACxcC+fYLAOH1AgIGCv8LGvYkAfkG1vf53Q4K9goX9fwI8AkQB+3084z76/Dv9AAK6gwSAvHtBvcS8fAT/ejz8vwXQO4P/xAZE+UT7AgFEAzz+gbwE+z96wn+AAL+AAX3AwDy/v76Av8VCxr4LuwECgECEA3pCfr2DP7zA/YCAe8V7AXu9eUSAqoNI/719Qvn7wP1CQT7/wod/w34+gFEBO765QUKEPQEIPsL9woS/PIFEAD49ecWBfX+DAPtCx0SCvDs8g76ExL3

## Metadata
- source: marked
- severity: high
