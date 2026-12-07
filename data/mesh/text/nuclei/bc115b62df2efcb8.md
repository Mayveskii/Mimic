# Slot: bc115b62df2efcb8
## Domain
security/nuclei/high

## Invariant
Generic J2EE LFI Scan Panel - Detect

## Context
tags: lfi, generic, j2ee, vuln
cwe: CWE-23, CWE-73
provenance: nuclei-templates/http/vulnerabilities/generic/generic-j2ee-lfi.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- word part=body values=['<servlet-name>', '</web-app>'] cond=and
- status part=body values=[200] cond=or

## Embedding
5//vBR3zEhXj7hH1FxgO+dsW/+kmERH5/iMA7f7IDPz0/wgC2vAC+P8B8+717QsI/gwIAxINA/IbCAIN+R7EFBID+ub7DgwO9BcdEQ7rCgX49/jkAgH4FDEFBAET/PAC//78f/wEBRQR9Of4AewG/xzh7uMMHQD48PAM6hAPECADHOf79R34Eh0AAvICAvzu7xXeD/Xx/y3zCQoIGgMCDQ0I7i3r2/wA9vvnBv/26v3rDBUL9PHpHgjr6O8MANDv8wYS8vYD8946HwkU1+QC4A3z+hYEFNkGARAe/v7+5oL0BBLr7/kD9QYTJOXiAgkP3fgL/QHn/BEKQf4M8hYIEAEW/eQP8QXr8QPHCQD+AxvwEQn9DggA5urv+RYeAewQ6fTsCAb+Fwz3BR3/7PoDBBAICPEl/P8m/v/48fESA4QTIx7ZDRrW5AQBBgD5+igcAf7iBPlYDxIQB/4J+/37C+8EDvj96fvyGN77Adr8BvkOBALnBgsBA+/vFg8JFBXp

## Metadata
- source: marked
- severity: high
