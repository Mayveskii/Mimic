# Slot: aec1dd80ddc2dbd1
## Domain
security/nuclei/high

## Invariant
REST API TO MiniProgram <= 4.7.1 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2024, wp, wp-plugin, wordpress, sqli, miniprogram, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-8484.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "/wp-content/plugins/rest-api-to-miniprogram")', 'status_code == 200'] cond=and
- dsl part=body values=['duration>=6', 'contains_all(body, "code","success","status")', 'contains(content_type,"application/json")', 'status_code == 200'] cond=and

## Embedding
4ej49g8C+fv+/fwKFgzs9P3++/cX+QHu6AgQ8gLDG+v18QEKA/TvFQ4J9gUC5v/4+xgCAAYUEeofGv4LAQjMGvYW+/X3CPgGBBoIA/8AEQL29wP5BAroDSQB8d8Z9+/4Dfjrf+oO4fcMBujlCfntDhLm9+4LAAIQBegE/foDDxkDDxUG5wkO+AbsD+Tv/Pn68Cv2CPj19xzfBeYkHAb9AvYA8Cv/1vYJ/gD9CADx+wv3EQ0b+gP/AQID/QYVCvLq8f8H6wwIB+weBPce+/r87Ar39wkH/+YY7hAMDOgNAY8O+O/j5/T9+AEYFO/s9QUI8uv2BfP69QgFOgcG7A0DAegF+vcKBALtBgTUEe8G8QAF/Af+Fhvr9Qb6BBL1/PsB7Q7vH/n1NO3/Ev/6BRAG+/0LEfodCBcbBggC+vUW7ZwNBRPs9A3l3+YCDQMUBwgI6/j4AAk8HQ0RBiUQIucBJwwHC/7/+QXsAgAIE/X77vYM/wL/9QkXFPf7CgPyAwzx

## Metadata
- source: marked
- severity: high
