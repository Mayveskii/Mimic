# Slot: 5c4b9aebbbbaf78b
## Domain
security/nuclei/critical

## Invariant
Cisco HyperFlex HX Data Platform - Remote Command Execution

## Context
tags: cve, cve2021, kev, packetstorm, cisco, rce, oast, mirai, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2021/CVE-2021-1498.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- status part=body values=[200] cond=or

## Embedding
7QAL/hP2/xzyAgn2Efj/+f/+BPcN9fTuAAjo6/zDBPAR/wcOA/z1EhMNBAsS6PsCFQgN9f4EH/cJAvsJCQ3TBwIM//T+9/P68Q0KBPsABOPu8AfxBAb3Dx39+gwR6NgDGAPyf+/26gEk/u/1+w8T+gzyC/AFEAMCBwUSBhYCGhb8CAgJAfQFDAzuBQPxDgP1AxjyCuvu/xf0//sOExMADwT4+jz+0gMbBgru9grw+fPrD/358QT7BQH67w4J++L5+RMT+vnvA+IfBQ0gyvHq4/r6CAURA9f7+S4GC/wR7YsAAP3y8Rb8//gNC+rY9f0R8PoE/vPqBQwVK/wV8gj0Dt4DBA8R+wnsAPjWH/AHBB31DgT2+wv9BvoA/QgF8uoUBxb9EuX8JwEEEgPrAQoJEvsPAg0CB/Yc7Qj99QIO+6IBBw/0BQva0wMEF/jxBh8v8AT46g0zBgD/4A0F9PUDCAj+9/oIDf/4Ffv4BwP65Qr0/Pj0CBAACO7nAgoEFwv6

## Metadata
- source: marked
- severity: critical
