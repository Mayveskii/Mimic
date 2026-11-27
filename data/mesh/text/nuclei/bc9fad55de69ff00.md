# Slot: bc9fad55de69ff00
## Domain
security/nuclei/medium

## Invariant
WordPress Link Library < 7.9.4 - Cross-Site Scripting

## Context
tags: cve, cve2026, wordpress, wp-plugin, link-library, xss
cwe: CWE-79
provenance: nuclei-templates/http/cves/2026/CVE-2026-16535.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "thumbs_rating_ajax")'] cond=or
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains(body, "<svg onload=alert(document.domain)>")'] cond=and

## Embedding
7d0E+BPz8gj3AxIDBxb4+/oO/ggKDBDi5wkI5vvN//f8+BcI/PwNFREL9AcD+AgJAfz/7wQLAwQhCOcPAwPIIgMh8/35/fIDExQMFf7kDPX9+wf1DgQCExj/7tMi9+7yI/Hsf+MO//AT/+jsCQEG9hve/uzv+wYJBfccCAcOARkPHQEK+Q//Bfv7JfP2A/H28inkF/34BSTkBOQSCQIFDgT9+yr8yw0H9P8H9wHwAPn+HxcOAwLrFQgA9vYaH/Dj6PgPDvwFFuUk//kJ5QIF8/n88gAQ+PEB7CITEeX++Ivv/Q3q7QHs6hcZEP7X/Q0k6/r/+Pj56AQAJg3/9wYTBdUHDPcEAwXxEgTmDPr68AcCBAH9FxL/9fzr8QT0/O8O+xnnMfvwKQQLAwXi9PYGCPwHCPsA+/keB/3d5eQW/J7+FQfq9BzQ7AH5EfwHBAsN+P4M9vM7F/39+B0HDN38GO0BBgr8GPb0EOj5+fAKAAsGCgsC+wgYAfL7AAT1AyH4

## Metadata
- source: marked
- severity: medium
