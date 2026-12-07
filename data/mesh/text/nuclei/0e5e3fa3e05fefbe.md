# Slot: 0e5e3fa3e05fefbe
## Domain
security/nuclei/critical

## Invariant
Citrix SD-WAN Center - Remote Command Injection

## Context
tags: cve, cve2019, rce, unauth, oast, tenable, citrix, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2019/CVE-2019-12988.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_1, "<title>Citrix SD-WAN</title>")'] cond=or
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
99/06xX3CA3vAxn0FgMHAPUICPwU/gvo/wv87wHG/gb7Agv3CPwE+Q8B9Ar37gH/AgUY9gUf/fAND/8K/QzQDA76B/TxDPwH+hQXCQIOAP39/QQB9wb4ChgJ8wgU9tr2Gvnof+nw4PIRCgHjABwACAjrC/IgDff2/uoP9gIABxf+DwME+QoUDQfwAPfxAwLyBR3xAvntARvlDAMLEwr0BQDw+DAE0wMaDvv18Pv5/fnxCfMJ7f4AHQj/7/wG79/u5BP1Cv36/uoqAPwH4Pnw7PwMAg8W/dMC9RwN/PQs7JMK9fP7+AMH/P4XGe3n+AIg8PUOAvD1BQYNI/8I9QEVDdkBEQ0ZEgf3Bv/dH/kDAxD1CQD3DRb59/oKAxz57dkO7wfnG+n4KPv4B/XkAfL/AP0H9ggEAAMg7AkK9u0R+p77FgwHBAfk3wn8EfL8/xYk3//p/ggvAwL8/B8GAvP+CQsS+gAK//z6DAkA/gUC9hPjBe0RDBwKCuntBwz1HAr3

## Metadata
- source: marked
- severity: critical
