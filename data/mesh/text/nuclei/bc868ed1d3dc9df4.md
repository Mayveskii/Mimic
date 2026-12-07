# Slot: bc868ed1d3dc9df4
## Domain
security/nuclei/medium

## Invariant
Pagination by BestWebSoft < 1.0.7 - Cross-Site Scripting

## Context
tags: cve2017, cve, wordpress, wp-plugin, wpscan, bws-pagination, bws-xss, authenticated, bestwebsoft, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2017/CVE-2017-18527.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(header_2, "text/html")', 'contains(body_2, "></script><script>alert(document.domain)</script>\\">All</a></li>")', 'contains(body_3, "Pagination by BestWebSoft")'] cond=and

## Embedding
9+757wz07wz8CA3/Bgz29fsSAAgYAfLm9wYB9PjQ/Ov++Q0FAgYGE/wS7QwJ4ggG/AYC9QIJDAIWB/YNBAbOHPIQ9/bwAPwCABcSBQkACPn2Bgv4C/gG/yAEAeQO9/H4E/oDf/UGBPML8vro9gf4/Rzs/uwGERcF/vgb/woRFSQGCggM+wf//QsID/30Bv7i+SrvEfny9RX3+ewDBfoB8QYB/yv82gUL/f7x9PYD/QL9FA8L9vjuFAgGAgkUEwnp9P4KBOLvCuUj//YG+gH/8QD56fj/+uj07R0KIvgG+pfx+Qj55gIA+BIWEPTiBfUc6ez4AvgA6w8LKAwK/w78/OcLC/0FDAT7BwPbBfP++AMHBPoDEwj5/PvnBgLu+/oAART7JPz0IAMGBBb1AvIBAvYLD/0G+/oLCPjs4usP/6j7DA38+Pze+gP8Evf6BBAB+ggOA/E2EwDu+AcIAfHyGwj+Bwb7/QHnA/MMDfQM9hMQ+vv8/gwRD+j+Cgv0CxTx

## Metadata
- source: marked
- severity: medium
