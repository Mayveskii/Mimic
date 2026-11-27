# Slot: 4eda134a5faab7d8
## Domain
security/nuclei/high

## Invariant
Social Auto Poster <= 5.3.14 - Stored Cross-Site Scripting

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, social-auto-poster, xss, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-6753.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "/wp-content/plugins/")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(body, "{\\"status\\":\\"success\\"}")', 'contains(content_type, "text/html")', 'status_code == 200'] cond=and
- dsl part=body values=['status_code == 302', 'contains(header, "wordpress_logged_in")'] cond=and
- dsl part=body values=['contains(body, "<script>alert(document.domain)</script>")', 'contains(content_type, "text/html")', 'status_code == 200'] cond=and

## Embedding
9vL+8RoBAA70/xANEgj7/PQECAMPAQzp8gj+7v3UC/EHAQn6+P8CCgkK9AL7AQv18AEQA/0N8wQfCewKBw7TGwUR8f33///9BggRCwH1+vAEDwIDAvYNDB8B+N4c/Oj6DPf0f/kDA+kQ/+/j+v32+BPmD+f6BQwGCfcg+AYPEhcODvcUAwoCAPAIFe8BAv759yfrDP7+Ah7oCOwTCAHwDPz79SACzgQCCgH+/fz4+f77GwwN8gbqFv4B7fMTFAXz5vgCGPX4FfcfA/n8+/v67gX57f8IAvYQ7gwaCuwN+5zxCgTr9Qf2AxInC/jxBQoT7v4J9PQD8RELJwD3/gYT/9sLA/MO7gT2BRHgCuz+7Qb9CPf5Ewv88fjt/Ars8OUHFwHtEwb6KAcGCfzvCfsICgERAAQM9vgR//n14+gI95/7Ahnx+wfk6vntEPwD/gcE9Avy9fMvG/4D/hQLBOLzEAQEAfj3C/71DPv3/vkN/wv9C/fn9xMSCfcAA/MIDRcA

## Metadata
- source: marked
- severity: high
