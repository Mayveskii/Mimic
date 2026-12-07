# Slot: 2eddaa3ca2f5ec0c
## Domain
security/nuclei/high

## Invariant
Ingress-Nginx Controller - Configuration Injection via Unsanitized `auth-tls-match-cn` Annotation

## Context
tags: cve, cve2025, cloud, devops, kubernetes, ingress, nginx, k8s, vuln
cwe: CWE-20
provenance: nuclei-templates/http/cves/2025/CVE-2025-1097.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['AdmissionReview', 'could not load the shared library'] cond=and

## Embedding
7+v28x/pCvLt+/rrG/8RCu0D+wYTChDy7QUC6xDOB+zsCwII9+gA8wQB7QUW6fEP7vUO6PUT+v0YAvwAFfrHFA0T9/HsBwQJAg8IIf0GDvcO+P8K9Af1/R8FBe8XAvYFD/7mf/sK0PcZAvHxAv/6/hHr+/wNAwYQFeMF/goGBhHyEf4FA/0KAQQO+wb5Cf369yLjE+70AxrnD+36EQ/qAAbs+TAD2PUPA/Ly+/fw+fr2EfUN6/vwFQYN+gAK/szz5v8Y+fv9DNstEv4S4Any5egB8AgDAuQM/ycTDv4G74sA/vgP7vYG//8UKPj8+/kg6wAH+/EA8wAZNv0L7fcJBtoVBgQZGgkH+wbjGuzxAP/8Fgv4BBLw/fYOCRsF998R9w/6JfL5IfwCCRDr+AIQCPD++wEN/gspAwb6+Osc+5n9DwX5/SDl6AHqBvb9Bg0T6AzxBQQ9FAEQ+RMPC/oEGQMKBf7wDvrfDAgF9OEN+vv+AAMMDBgUCOrs/QD+AQv3

## Metadata
- source: marked
- severity: high
