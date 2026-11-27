# Slot: 8cc1a3ecf74abf8d
## Domain
security/nuclei/medium

## Invariant
Wangshen SecGate 3600 Path Traversal Vulnerability

## Context
tags: cve, cve2025, wangshen, lfi, traversal, vuln, vkev
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-4078.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'regex("root:.*:0:0:", body)', 'contains(content_type, "text/plain")'] cond=and

## Embedding
/+H6Bg/sBAjqAxD7HfIMEu4R/wYW9iHd7x4C8ve8B9bo/Q4J2QIEDCAJ4/gF6QEFB/X49QQUBwYXAvwLEAfDBBYK/twJE/X4ARsRCv749Pv1BAQFBwMICxUJBPAhB+/8HPT0eekD9QoQ///0DvMf+xjx//8QBe4KBgUWBAET+xIOGAIJ+gX9+fr+DfHyAwf5/AnkBAjlEQbf7u37BxD8EP7r8jMF2fgL9Or69f318PTpA+8Q6fr0Ew756wr97unz+gIK+u0C/OsxBPME1+vy3wP//ggF//AF+xweAfII74Hv+vUC+f0IAPAWJuLrBvAM/egR/QLu9P4IOwAX7wgcC+kd/AwVAQH7CQHpC/D9AhYTCxQDGQXyBvcC+/PuA/sKBwjmH/IAHPr6/g7qD+4LCgvz+PUABgklB/js++cSAJwBIArz9Rro7AcADwH/GP8hBgv4CQY7A/r96QsAA+b+GgcQChwMEOgDCAYGCOIZ+w4BBQnyBRMUBuff/iH2BQH4

## Metadata
- source: marked
- severity: medium
