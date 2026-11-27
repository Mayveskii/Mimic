# Slot: 3fdf95bcfe3ef6a2
## Domain
security/nuclei/critical

## Invariant
Jordy Meow AI Engine - Unrestricted File Upload

## Context
tags: cve, cve2023, wp, wordpress, wp-plugin, ai-engine, intrusive, vkev, vuln, ai
cwe: CWE-434
provenance: nuclei-templates/http/cves/2023/CVE-2023-51409.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"success":true', '{{filename}}.php'] cond=and
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+b59RftAQvuDgACB/YCBg375wQAAQjm5gPrBfTI+ewE5xMG/ff7Cgb96gP//P8I+wEQ/v0PC+wMEQgG9RTQBA0D/Oj4COgXFw79Dhf69PzwAv74AAXyDgz28egd/fQCE/zxf/L//OoPBer7+vwHAhv9CQH+8QMFAv4VAwcABRQXCv4AAgICBPwGDAbhAAXrBxoHFQTu/xPkA/sFCAz7C/z18yP92v0VCPsB9wMC8ev6EwkL7PkBIAcE9AEHBfgI9fQC/gUIA+YUBgIN8QLu7gEA+eoGAeEV3RERBvX/+Z749fPx7wrwBAIXA/nzCQoU7O0Q+fzp6xUHMgQE9AoX++AKAv4NAw79DP7dEvn47/7/Dg4JFA77+BAH9Rjo9/0T/Qb3GPb4HAIGCgD3AwH6AQQHCPsN//on//0C8PEW958ADx37+RPj7fnjDfkGBwsP/Ar58vs8APb3/hD9AfD6FwMOBf4EBvz4EPz9+/sODfsGEvoFCAgPFfDzAwr2EBv4

## Metadata
- source: marked
- severity: critical
