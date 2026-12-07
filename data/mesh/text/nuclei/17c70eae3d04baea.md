# Slot: 17c70eae3d04baea
## Domain
security/nuclei/critical

## Invariant
SaltStack <=3002 - Shell Injection

## Context
tags: cve2020, cve, vulhub, saltstack, kev, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2020/CVE-2020-16846.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/run']

## Gate
- dsl part=body values=['regex("CherryPy\\/([0-9.]+)", header) || regex("CherryPy ([0-9.]+)", body)'] cond=or
- word part=body values=['An unexpected error occurred'] cond=or
- word part=header values=['application/json'] cond=or
- status part=body values=[500] cond=or

## Embedding
6+7q6RL1Ewbw+g7cFfUHCPj8//wIDArl7RIJAP7ABfzt9QH3/ADyDhII9gUJ9Pr6GAcS9v4OAugQEgoK/wvVDBAR+uj2/PkGABASCPb6AvT39/36/foCByAKAwIl8u8LG/zxf+oC7u4XAvryA/kHCRLk/vkOB/fyB/IL8Q8ICiH9EPsVAP3yAQX8BPr3APv5BgzvC/bv+xLmD/4KBQ8BCPbz+B774O0GEvj2/gr0Bv3zEf8W8gjwGRL3+AkJDOsE+AYH/u8ECfElCfcN6PHs6AX9/RT++usO8REK/gEE7IsRBAMR6wT+8/QOFPzgAw4K7P0N+u7iEA8HKAcB+SETEOYD+vgn9hf++AHYHv7+AAvuBxT4/RYA8fH6/QcDA+0G+wT4EPjsGvgK/wznDfwX8/QI+wUOAQ8i9+7t9Qcc+5f9EQIICQne6vgBD/kC/A8d2gj0APM9C/X4+Q4BB+f/BQsSBPz29QT+BfsDD+X/6BfzERAEChYKC/rqBQj8GQUP

## Metadata
- source: marked
- severity: critical
