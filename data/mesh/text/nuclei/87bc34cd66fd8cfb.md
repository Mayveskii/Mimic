# Slot: 87bc34cd66fd8cfb
## Domain
security/nuclei/critical

## Invariant
IPeakCMS 3.5 - SQL Injection

## Context
tags: cve, cve2021, ipeakcms, cms, sqli, unauth, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-3018.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "ipeak", "webCMS-3.5")', 'status_code == 200'] cond=and
- dsl part=body values=['duration>=8', 'status_code == 200', 'contains(body,"onLoad=\\"print();\\"")'] cond=and

## Embedding
3eHu+w3rBP72BBD7GfQFAPUIC/EOCgHo8xUA7fvJGOT/7vr/9Pv4DgEE7g4F5Pv8CwsF8f0T9fETCQUTCBLIFQYVAOj0CPn79x8ED/0BCAH7AAj1/vztDxT6+fMVAe8GFvf1f/IIzPQAB/vmCg4E/SHpA+0iCuj+CPYMAhIJ+hH6DAYJ7QYC9wb/GfTv5v31+Cjh//Lv+R/7EOcPExD6BwXu7ywM0PMZCwf8+vz38QDvAwIU8AgAF/f58AsUBfD37gQA+gT5EuEjEvgV8Ozv6v37ABYHA+X3BhUaAega+4gR9e7r8wv6/Qj/F/raAQMP7/AAAP396A0JMQP96g0WCtQWA/YU+w3x6QDrGPQFBBQN+iHuFgkC8f38DB755+7/8wfzLv7mKvoGDwH4/vkF+gP9DfgZBhkd6AH88/oe8KP9Bw8C9Ari4PgBEe0Q/gYY5xP2AgopKfoP+BUBGPr5HgoYEfgHA/PiE/4TAfUQ7RkACg4ACRcSGO/4CAv1/hHe

## Metadata
- source: marked
- severity: critical
