# Slot: 9fc8c6beee72bc03
## Domain
security/nuclei/critical

## Invariant
nostromo 1.9.6 - Remote Code Execution

## Context
tags: cve, cve2019, edb, rce, packetstorm, nazgul, kev, vkev, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2019/CVE-2019-16278.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or

## Embedding
6PDy+Cf4Dw/wCgD7DwcJAvcGBvYJAAL/+xr37APJA/sEAAkG+wH4AwoW7AIG6hEBDQkC6+sMGe8GAv0OAPbPFg4J+fv4AAAD/BMKEgQCAevu8An9AQf4Ihf6AAUj+OkEDQH7f/L/3vgb/fTxBw0KCRbiFPsM//gNBQAE+RgHByMBDAgJAgbyBw37CfTxBP/0+AfxEffoByLxEP4HBA73A/f0Ai3z1gUPDevuBAbmBgX/DfcT7PoFCAL68QAOBev3BxQJA/rqEfAmGg0J4vfp5P4D9wULCtvv9BcXDuwJ8pQNDPLq7Q3r9wQcDffNAgIV8vUM+vDt9xQDJgIN7BAJEuD+9A0ZBwr3+gTnEfL59RXy/AoMBf78+Qj3AQwB5uce/A75Iu37Lvj/CQDzAw//+fkK+wQO+gEV9gjy8P0O96T5/vUBCBTe2vv8Bu71BRYc6hf1/QM6D/786w/6AekNCP0CBfT+AQTqEAX8/PTs7gf1BP4GAxMQDO/tERL8CwT2

## Metadata
- source: marked
- severity: critical
