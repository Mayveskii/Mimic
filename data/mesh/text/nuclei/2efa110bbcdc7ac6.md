# Slot: 2efa110bbcdc7ac6
## Domain
security/nuclei/critical

## Invariant
Qualitor <= 8.24 - Remote Code Execution

## Context
tags: cve, cve2024, rce, file-upload, qualitor, intrusive, vkev, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2024/CVE-2024-44849.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "parent.showQAlert(\\\'Upload", "showQAlert")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(body,"{{md5(num)}}")', 'contains(content_type, "text/html")', 'status_code == 200'] cond=and

## Embedding
49bg8xHgBQrtDAT6BvkLAwsB9vYSABLr9gHr7wPM/O4EAAT47O8E/AoW3wHt9vT5Cgj+8+4RAdoOB/UHAQzUFgIG9+ryAPEF+QgR/AENBff89fH+BAL9LB0J+PwV9u/7DwX6f/H92/UZAfj5CAgH+xjuDf8LDwQNEf4NAw4EGRv3DQ8KEAQBAAoCGfL8A/bx8xLqCvjsCBzkB/oSEv31/Pzu8DPs4P8VEPv/7w7t/wAKEP/87vv8G/4I8BIKBej75g0FDf34AeYqEQcT5Oru8gIH/gkD/ckN+B8MBPoK+ooE/O0F/gb8+/YfEPLn/QIe+PsW8/X0+REGL/sW/hYcCOQX+PMlBQz3AAXlF/X1BQv9Awf+FQ3y7wf+Dx/3//kRBQ/rIucFKPYAAgHqBw78CPoG8wUCAwYh+P766PMS+YrvD/v1+iDj4gbt/vkFAQsX7Rny/Pc1CAf7/BgX/uAAEAQEBvwG/vzv/wP1DvXzAAf1BQD1DRcPBvT0BwsDHQ4C

## Metadata
- source: marked
- severity: critical
