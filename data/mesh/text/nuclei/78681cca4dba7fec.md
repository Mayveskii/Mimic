# Slot: 78681cca4dba7fec
## Domain
security/nuclei/info

## Invariant
Karakeep Panel - Detect

## Context
tags: panel, login, karakeep, hoarder, bookmark, selfhosted, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/karakeep-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=['{{BaseURL}}/api/health']
- mimic:http_request method=GET paths=['{{BaseURL}}/api/version']

## Gate
- dsl part=body values=['status_code == 200', 'contains(to_lower(body), "<title>karakeep</title>")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "\\"status\\":\\"ok\\"")', 'contains(body, "\\"message\\":\\"Web app is working\\"")', 'contains(content_type, "application/json")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains(body, "\\"version\\"")'] cond=and

## Embedding
4ggLBR/vDAb05wbv+xwXCfYU+e0L8QDzAQ315f7TAObu8wcF9gcO/x4D5hEA+x37A/4OEQMJAf8D9fwI/yPMFv8R+uP0D/sE+RcW+BHu//n4BP8I9/4CBBDv/fwLAeLvBQb+f/kU9wgQ8gT5/PAC+gvjBuv/DfgM+/Ud9gYWDSISDvHyEiIREhnsBun5CxPl4gj/+v3sAxvx+P76EQIECQT19iP82wf+/ez0E/MI7u3oEPoA/+LlFA3p6+kP+OL5AAYO8gT88+8qGvQY7P/y3AT19gUDDOn9AhEQFAXg3oT+Agnw8wID+AECDQ3m/AIJ8/r1CgPw8wj0QRUO//0N9tsUDegL9enwEfPTEQsPCw4GGgv8GvkD8AHxDxcV/Ogf8tX/G/D2FwH8Fgvx+fUAA/MZCvko8w8NBhQZ8ewVCY8lCC/r8QkCAPP/DugN+xUV+fIN/QJEGQrrC//0/fzwGfX7E//q8fbvDPUHCNcABwMKEP0DCBoQ+PT7C/cpEgTw

## Metadata
- source: marked
- severity: info
