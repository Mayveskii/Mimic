# Slot: 8ee22eeab28d75fa
## Domain
security/nuclei/high

## Invariant
Post Grid <= 2.2.50 - Information Exposure via REST API

## Context
tags: cve, cve2023, wp, wordpress, wp-plugin, pickplugins, post-grid, vkev, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2023/CVE-2023-40211.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/{{route}}']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "[{\\"id", "name\\":")'] cond=and
- word part=body values=['{"email":'] cond=or
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7/H08hYA/A77DQb0EQ72Dfn09QIU+Rjr7QHtAPrM/vb/8A0D+u/1CgkF/QH67QMBAQAI9goSEwQXBOkMAQHOEAkd+e38/PANBRYYCgP4Cvb5AAQAAf8DEh7w8ukHA+sFFfT0f+kE6QEW8fTy/gEF+wD0AvQOA/7+B/EfAggMDxcLGgMB+wQTAA77FQD4B/zu7S3nF/rtBCzv++4GFAIJBf/29zn83/wEAPwBAAXv/v/2GwsL8QT8FAgG7QkQD+zt8v4FCvv/FeEcAfcI2wH/6QgA9fkDBe4M7yYaDfL+8JT3/vfv7Afy+QoSEP7jCvwY5fsFAAH38hT/Nwj06AcGDN8JBvEI7f70EPvcCvH//AH7DwIEFxLw7Qb77gPs/vwGCAT3IPX0LgcFBxTlBAYEBPoFEQEP9wEW/vP04tsS+Z8DDBn5ABLq7vLxFgH+9xwA9/z77vg6F/r4ByQLCOQFGfwICP/zCuX5CfoE/fP/+AgBBP8DAhMSCeMABwD+CwT6

## Metadata
- source: marked
- severity: high
