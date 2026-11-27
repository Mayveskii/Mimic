# Slot: dc1ed2680c7adb5e
## Domain
security/nuclei/high

## Invariant
Zimbra Collaboration Suite < 10.1.20 - OS Command Injection

## Context
tags: cve, cve2026, zimbra, rce, oast, kev, smtp, snmp, network, vkev
cwe: CWE-78
provenance: nuclei-templates/network/cves/2026/CVE-2026-73570.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "Zimbra Collaboration Suite Web Client")', 'compare_versions(version, "< 10.1.20")'] cond=and

## Embedding
7gH97xXqBAP0ARPuGQP5DPnzBAUAARbz+gv39wHJD/n6CfkA7fDzESIN6Qry7BH7BPkN+QQd9PcLBfMW+QnTBhEGAfTyBf4GAA4OCQUHAPzs8gX1CxH4DRz58/wZ++AHFfLff/n95u0TBPjsCBEE+gnk//QHFPnzCvUaChP9AiYCCvgUAg7/EAvmAfECBQPy+B3q/fPy/CPvFPoBDwf7D/D0+DoA2gMUAPwA9Q4AAfz2GPoF8xnyBAIC6P4I8er68wkD8fIJENceHPMd5Or9+PcM/QkW/+US5w4RCvgB8ZMMDfrz/xH9/v4SE+vWBf8V5fgF+fQDDA4EKQsD+AQRCN8FDQ8YDwr2+//cG/D78gzyCA33CQcE+vUC9Rbv79oG8RX4FfAAJPX5Dv/2/v4B/gACBgICEg0Z6AT1C/0o86YFCBf6AxXg5AL7A/kA/xUe6gnu+AgsAf8C/xoBBvMKB//9Af8K/f/lCfkD/Pfz9QP0AvH7Bg0NEvjnDAD+GQz1

## Metadata
- source: marked
- severity: high
