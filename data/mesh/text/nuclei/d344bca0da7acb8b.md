# Slot: d344bca0da7acb8b
## Domain
security/nuclei/low

## Invariant
Joe Editor DEADJOE File - Exposure

## Context
tags: exposure, deadjoe, misconfig, files, vuln
cwe: CWE-538
provenance: nuclei-templates/http/exposures/files/joe-deadjoe-file-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/DEADJOE']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(body, "JOE was aborted", "modified files were found in JOE", "JOE when it aborted")', 'contains_all(body, "***", "JOE")'] cond=and

## Embedding
4PH/9Sn1A/jl8wj3DQMHBfwI9wALDBfs/wX4Av/XAff/+wcF/fH3/A0K9vb7EAT+CP8W/vgBAuohAvMPCxjaCf/yAeXsFvIF8Bcg/BX88/v3EPr18PMEDRYH+PAUBfQPJg0AfuD7BQUN//YODA4B9wPsFfsJDvYRFv4bDvwEExIM+vv8BgT5DAT+BQMG+vn1/Q3uDgTu+SrtE+77GvYGC/rrASD65vkJBe/+AQ37BggH/xMB/vXzCv0D8wL8Ev3wAQH6Af36+twRDvb87QX47QP96wT7Auj//AgZCvL18YH27gLz8wQL/QwKDfbZFQwH3uoDDfTt+BYQJxAF6gwKBOsNAf4N/QP3/ffjE+zx/ATsBwn/CgL57gD2BgsSC+IIA/7tF/YJFvr8CRLm6gMD+PcICfsfCv0oBfv57fsc76gDEhLl/hfpCPj/Ee74/hEACA3z7PhCAvf/8wwH8voCDAbz+v0MAAPyBwH/AecCCA7uCv/+DP8JEfAEDwgFDwfx

## Metadata
- source: marked
- severity: low
