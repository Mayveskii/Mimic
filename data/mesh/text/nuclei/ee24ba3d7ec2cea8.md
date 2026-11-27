# Slot: ee24ba3d7ec2cea8
## Domain
security/nuclei/medium

## Invariant
Webnus Inc. Modern Events Calendar - Broken Access Control

## Context
tags: cve2026, cve, wordpress, wp-plugin, wp, mec, vuln
cwe: CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-32583.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['mec_fes_speakers'] cond=or
- status part=body values=[200] cond=or

## Embedding
+ekH+w3t+Q7yBwsNDAoB+/MBAxQKCPv55A347frM8/b7/xbw8PIOGQsG8PcB/Q0OEAUK+QQMCP0PEfUGEvnKHgcI/PIEB+0DChEUD/j1//b5Awn2CwL6DxwD7u4i/+f5GwTlf+0R8/QQ//TjAvgP+xHlEP8FCQQO/fAgAAEHAhv9/QwD//4R9P7uHPny/v76Ah/lBgrm7hn2+/QOCgoIAQ397jUJ1wkH+ub0/P0BCwT3BwEQ8ATrGAUEBPcUEPDr4QIL///sC+IX8/sJ8QHp8gHx8wAF+OwA7RYPD/0V+pQD8vzbAwHsBwoXIvzpBP8W8/77/fUB9AP/KwIK7gYQ++cJD+8N/v7//wTmHfkGBQ/yB/0AHA74/vv4/gn2//oBDQ/vJfTuGgb5/P7z6wwD8v8R/fwOAAsQ+/z64vAZ/J4EHAz/CALq4ef/CPr/DRL9+QH2AhIvDf/5DBINC+vxGAULAQkEDO71HP34AOv7Bh8FEuQDAe0KA+X2Bf4F+/wO

## Metadata
- source: marked
- severity: medium
