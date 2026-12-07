# Slot: 134c5bee2cab7d8e
## Domain
security/nuclei/high

## Invariant
WordPress WP01 - Path Traversal

## Context
tags: cve, cve2025, lfi, wp-plugin, wordpress, wp01, wp, vkev, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2025/CVE-2025-30567.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "wp-01-passwd.zip")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(content_type, "application/zip")', 'status_code == 200'] cond=and

## Embedding
9tQE9gLvAQn5Aw//Eg729fQK+v0c+Bno7RAL/f/DAerx+hYS+gH5EhIS+QAH+AsGBPMHAAwRDf8nD/EKAvPAHxEXAfL0C/D7ERESCQT3AP3+C/30BQH0Chf199AbA+/2Dun8f9sN+fkVC+zjB/4f+SLW9/b5BPkaDOgm/fwIIBUcKgIG/AkD+gH6CfTyCvbz7SPcDRL2+RTn/OQSCAwCEwT06zUHyQ8E+vP3/QDv9QrkGvcR8//yAxQE9PAVE/zv8/MNC/EUFucr+vsY2/L34Qb2+PcI9gD+5h0mG9//AIfp+Anr6v/27A4MCvLsCgIo5/4L9uzm5wgDPg0M8w8SDeEN+/r9/Aj2Df3pAvL36RULEfwJEB3v/fXm8Pj9DfwQBBLoO/TrHgj9BRHjBPT++QQA/fEODPMgDPvg4uML/pQIHBDl/xXe9vfwEgACBggSCAL++vpFCwH1ABUBEO77JfgMBxILB+v7HPbx9uASBwAOCg0B/QsdBunu/wb5Fg31

## Metadata
- source: marked
- severity: high
