# Slot: f405bee12b9caac9
## Domain
security/nuclei/critical

## Invariant
Wordpress Email Subscribers by Icegram Express - SQL Injection

## Context
tags: time-based-sqli, cve, cve2024, wp, wordpress, wp-plugin, sqli, email-subscribers, wpscan, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-2876.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=4', 'status_code == 200', 'contains(header, "application/json")', 'contains_all(body, "bulk_action", "_sent", "errortype")'] cond=and

## Embedding
7tbu7g7vFQTy+AUOIfrv/f/s+QEO7wL55xj55fvECO3+9gH27/jvEwIG8/8C6wD6BAkH9gorE/oABvwQ8hnJFfMc9/bpDuz+/hQID/gDAPb3DRIA/wYK+yoD+eQU++f3BvT2f+wU7ewH+PniB/35+Q7ZAQUCFfsK/+0QCwwOEikKGg0C+gwIBwHuF+rpAP3+6zHqDvr47Rbx+OobEgzz+Ab4/Sr22AcLAPoI9PgA9f/+DRYL+QMIEAr37w4g9/Py6AoF+/cOJNwb+/QF6wT99v75Axf+CPEW6B0PDfMY/Iv/CADf3wXwChAPFPnjFw0T7Pv79PII5xILMxgA4Q4WEdcH++wC/hPkBQTsD/4O+/sIDv8IISny6wX3/RPWAPgK9xjvJ/vsL/AGEPfx8u0C/f8QBgcZAQocEfvu7e4F75sLFAL59QnZ6uTpHwUSAQkM4/0E8gY+Ke7+EBcFEPH2J/wPDvwKAPzvDu7+AAYM8gIKEPsGDf4OBe8CDfvrCRnt

## Metadata
- source: marked
- severity: critical
