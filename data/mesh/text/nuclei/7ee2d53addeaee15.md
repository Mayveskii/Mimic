# Slot: 7ee2d53addeaee15
## Domain
security/nuclei/critical

## Invariant
WordPress Ultimate Member 2.1.3 - 2.8.2 – SQL Injection

## Context
tags: time-based-sqli, cve, cve2024, ultimate-member, wpscan, wordpress, wp-plugin, sqli, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-1071.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration_2>=5', 'status_code_2 == 200', 'contains_all(body_2, "current_page", "total_pages")'] cond=and

## Embedding
8d769hPyCAL79RcFEwTy8vkC9PsL9Q396Q767wLC+PX99v76/uf2EwAQ5PgO9P0G/g8U/wUmDfQfBe4P9gjOEfsW/u78AvgHCRoRAP75FgT5A/jrA/sFCBYL+t4Y9vr9EvHzf9wT6fEPCwfg/fkJDQrqBPECAgIMCPMMDwASEA8TGBoB8wb9+vv7Fffk8/sC8iviBP4I+A3sDOQdIRL58fPz8i4I1f8QAgAC9vfzAQXzEgoP/A71CPsB+gQbDuz+3QoE+QMHCegd9uoG+gr6+AHqAAX8//MH7xwKE/Yb+5gL7QHt6vXz/wsRFfzyCQ0P5fv++//76xUTMBUJ6Q8O/ef3/+oBBAb1Eg7sHv0F/gX4DvX7HBLu8ffyCxT3AfEI8gfyNPDsJvT5E/rs9/0H9vwQAgMQEQwUBvPm5OcG8KADDv35+Qnh5N/+H+8V/xH77QUG9AQ0HQX8AwoLGewGGQADEgkB/gL5Dfz6AvIH+/sLEA0BBAULBOoCBPkC/hT1

## Metadata
- source: marked
- severity: critical
