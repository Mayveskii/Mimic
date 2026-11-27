# Slot: cbf90ea33fca8b44
## Domain
security/nuclei/high

## Invariant
Docusaurus Gists Plugin < 4.0.0 - GitHub Personal Access Token Exposure

## Context
tags: cve, cve2025, docusaurus, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2025/CVE-2025-53624.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=['{{BaseURL}}/{{js_file_url}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "docusaurus_locale")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "personalAccessToken")'] cond=and

## Embedding
+eMKAhbbBQ3q9//wGwUMCP3/Cf0T+Azy6Q/3AQLUDOn6CQIO8/j2FwoP7PP58/r4BgYg9v0L//MUAu/9DCTTGAEW/OcRAv8L9xcL+gf/AwH4HAv8AAAODxj8AOgi+f4IHPf2f+0K7wEWDP3vCgYV+gLyBfcLBwYJBPYSAQcMAhIJDQIL9hMQ/Qf9/P/7APr38Rv0F/HfARXjFvAODgABDP/n7ScR2f8T/foAAgICAPr7AgkTAP7vCQP/4BEMBP/o4/33BfHr+foPDQcP+AL28v73/BQM+fDx8BYZDO4I65H1+Qb/8QDzDPkPEfPu8AoI7/j4BfMA7wsULBri8gEABtEFA/kUAfoBDgDdFe32Dwv2AwsAARXZ8wsCBQvxAPYB+vnnIQEGLgAB9Aj3/PwC9f0EAN4XAAcY9fn+6+YOApgWCvz6AA/q7P/8HQUBAh4H+Pr5Afs0A/H/+R0REecCDvcACwr9C+38Bgj8A+IH/Qr+/vD1ERX+B/71/wDv+gX/

## Metadata
- source: marked
- severity: high
