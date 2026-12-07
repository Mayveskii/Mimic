# Slot: 2e7e8fdc5fc3c87e
## Domain
security/nuclei/high

## Invariant
WordPress Newsletters <= 4.13 - Unauthenticated SQL Injection

## Context
tags: cve, cve2026, sqli, wp, wp-plugin, newsletters-lite, time-based-sqli, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-3018.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "Newsletters")'] cond=and
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(body, "wp-content") || contains(body, "wordpress") || contains(body, "newsletter")'] cond=and

## Embedding
+eXy/BDoCAf4CwIiFvwE9Pjw/gIQ9AUC+BH59OrO/ef26Bn27PcLDfgE+/796PgHCQUE/QofEvoRDPgY/hjLGvIV9vH3+fj49hgTCfkF+AD/DA71+v/8ASL79+kR6/PtAPfmf/EE7/kHB/TcBf//+hzd/wcM//kIAPIUGgIL/Q8SIAQS9g4E+P7xI/Hq8vDw5SrtGf777hv3Au0MBQ3z9/zq9zH42gIX/wMH/fkBBwQDBw4R9gv4Hf/4/ggoEPDs7vwB/v0JJOMU9fYJ8fkI9BL6/ggC/PQG7CEP/vMZA4wCAvfh6AYH/RYBFO/tEgkO6QT49wcG4QYGJRX07QATA9sMB/AD+AXwA//tF/wB+wsWCwQQGxnv6gb6CBfsBvAO+wPsMgDhMQL9CAD39Pv9ARIKDvYU+v4PAv/04OoZ7aT4DAv89gPf7PLoB/UICAgA9vj++gM0J+8JCBAFC+X1If8KEAgJAfbhIQb8/PIV7gYECAL/HQsNGusDA/r3Axji

## Metadata
- source: marked
- severity: high
