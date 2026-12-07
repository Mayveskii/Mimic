# Slot: 4aa0cc7e5dc02cd3
## Domain
security/nuclei/high

## Invariant
XStream 1.4.18 - Remote Code Execution

## Context
tags: cve2021, cve, xstream, deserialization, rce, kev, xstream_project, vkev, vuln
cwe: CWE-306, CWE-502
provenance: nuclei-templates/http/cves/2021/CVE-2021-39144.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- word part=interactsh_request values=['User-Agent: curl'] cond=or

## Embedding
8+/99R7r/RLtAwr29vkK/wEM9fwMAgPk/AkC6P/H/e0J/P74+fD1EQUE6wYA+e73EgT5+fv9A+kOCe0A9/jPHAEQAv4DAwEDBB0QBQH6CfLq6fwE/iACHSAC//we9d4DGfwFf/UD5v4g/+j1DP8NBgztBwH7A/EREwUJ+xgECh7x/g4U//35CQfwCugAB/jv+BT1///uERPjAggMDA/7B/zyBS7/3wMLCPn29gvsCAX8E/gb/fQFEwr28g4KDeP1/xAOBgn2C+wrFwMI7OHz7/kA9gsA+9II7xYRCu4E9ocN+uzt7QTv/wIYEPPLCPcQ9PQSAPP0AAwKLAMf9QEUE9P5AwMfBwfxCQ7mEePx/RAB+gUFGAT38wIDCxcF7PoX/BHzHOkBKwH5ChbwBRf+CfUH7AcY+wkO8fX28/YO9J/0DgDo+h7e3hD2C//7/Bco4wr++ws7EQT16B0RBfARCQH+9An6D/7yDfPr+Qb79QX0AgUA/hYJBevnBxP2Cw33

## Metadata
- source: marked
- severity: high
