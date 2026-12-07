# Slot: db2cfbd3b1c35f06
## Domain
security/nuclei/info

## Invariant
TIBCO Managed File Transfer - Panel

## Context
tags: tibco, mft, login, web, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/tibco-mft-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cfcc/login/login.jsp', '{{BaseURL}}/login/login.jsp']

## Gate
- word part=body values=['<title>TIBCO Managed File Transfer</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fwI8g3x/P/u+QXxCwgOCPv///UC/gH6AQHq8/PLAPzj/hzyAvH4Cg8IAwMDAhkHBgQQB/0aAg0T6+8IDBXJGBYE+/3zC+n89BwR/R0B+QLzG/Ts6wP1Bwb9AP0I9+bnGwgIevEW/vsI/woA/fn0+RfhB+73A/j/8vMq+fUIDxkQCPgO/gYPDxnb8QkJAQjn5g8H+f//DCLxBO4GGAcEDP74+i4GxAAHCubfB/v18OT1+AoICuzuDAgI7/QCBN797QoE+Qjz6/UrIwMQ5gD+7Qj+9gETDeH3BxUQAQLw4YH69gX37fkI8Q8VGfTU+PQQ7v36Cu/z+RMFMf8J/QQHCuQF/uYYCPLy/gjeDQ0IAAD7CQz/CggC/Q78CxIXBu8G8v36GOcJFvgHEA4F+Pj9BvYeCQY5BQIQBAv57+4T9pQfEQvo/SD39vsB/wIB+xQZCfwF/ek2DAX/9wkVDQb9EPEMBAL8/AjuD+X2B+r/+gb8AAjrBQIPCfv///z9BAnx

## Metadata
- source: marked
- severity: info
