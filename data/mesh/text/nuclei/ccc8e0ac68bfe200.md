# Slot: ccc8e0ac68bfe200
## Domain
security/nuclei/critical

## Invariant
XWiki <= 17.3.0 - Server-Side Template Injection (SSTI)

## Context
tags: xwiki, ssti, template-injection, authenticated, vuln
cwe: CWE-94
provenance: nuclei-templates/http/cves/2025/CVE-2025-51991.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', "contains(location, '/bin/view/Main/')"] cond=and
- dsl part=body values=['status_code == 302'] cond=or
- dsl part=body values=['status_code == 200', 'regex("XWikiPreferences\\"[^>]*>\\\\s*49\\\\s*<", body)'] cond=and

## Embedding
9Ozw8Rr8+wf1+wz4GQMQ9vH+/QAVBwXv/BH+8P/JBvny/Pn/9f33ERIf8gPy+foF/AoM+gAL+/QaFfEK+xLQFAUU8e4B/gIQ/BoTCQT+DgH6AAUC/wr4EBcO8Pkg8PMMDfPuf+8K6v8WC+nZ/AH4AgfhAuwNE/QGBvcJBgoEBw78FPwS/PwGBAbyA/r7/vcD9B37AfnxCCLlC/kLCgsA9f/s9xoK3AMdCf/z+Qz3Ag0DBwYO//PyFQIB9QQEAe0B5f8KAvgNAvYXEgAF7O/4+gP15gcBB+74AAIPAPMI45T47ALq3AAA+QspIPzaBP8d7voL6/r1/QX2LhAO8O8MCuQPCfUODP/7BgzlF+n0+hwBBQryHAP58wMBBRD4AvAN+P/yJfbsKAYGBxTz7wUOCPwG9/YZ9goJ/vQB+PEK8pgBCQ317hbk5gMHFgMP7QYQ3AX5+Ac4EQsA/BAMDeLzDRQHCRH3/AL2DQP+//QK+APuBhDvAhAEAvX3+QL7/xb+

## Metadata
- source: marked
- severity: critical
