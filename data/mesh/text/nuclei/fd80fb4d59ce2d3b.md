# Slot: fd80fb4d59ce2d3b
## Domain
security/nuclei/critical

## Invariant
D-Link Routers - Remote Code Execution

## Context
tags: cve2019, cve, dlink, rce, router, unauth, kev, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2019/CVE-2019-16920.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:', '\\[(font|extension|file)s\\]'] cond=or
- status part=body values=[200] cond=or

## Embedding
4en/+Sf3BBTvBBgCB/sMA/QSCwAWAxbtBRQM4QPP/e/8+Pf7+foJ+AoE8gb3BP/7Cgf5+Pb3D/EYDAAXCgzJFgYTAe7x/gAC/A8WDPf3BPjz9AP6+BT+ExcEAwcU+tb7Hvz/f+L/5fkh//juBg0VCRLyDe4KCvkGBAEO8gsHDC37IgIGCQry9Q3tBfDrDPj+/ArrCQD7DBztA+gNCgL+BQXj+Tz4zAcOAe7v6f/qAAn9F+gW5/YBDQj+4f8NBNvr6gYMDPb9D+4vDQcMyPPx4vL/9Q4S+t338xgIDPsS/ooFBfT39/n7+Q4hFOrE9hIg7OsQ/+/17wYGNgUa7wcdDd8A7wUOEf7sDwTiEvL17w0CBwoVCwMK+vfxCBUF4OEfBQjxGvLzLgIIFvvYBA74EekHA+8T+wYl9QH2/vYQBZXzD/rtCyPf5PcDDOv3BBcr5vb/B/06Ff716SECCej+FfwTAPz8Dvz0EAkCCvj97QztCen/FxwWDu7YBxH6DxH+

## Metadata
- source: marked
- severity: critical
