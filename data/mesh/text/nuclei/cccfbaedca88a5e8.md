# Slot: cccfbaedca88a5e8
## Domain
security/nuclei/high

## Invariant
LightRAG <= 1.5.3 - Credentialed CORS Wildcard

## Context
tags: cve, cve2026, lightrag, cors, misconfig
cwe: CWE-942
provenance: nuclei-templates/http/cves/2026/CVE-2026-61736.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(tolower(body), "lightrag", "light-rag", "knowledge graph")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(tolower(header), "access-control-allow-origin: {{cors_origin}}")', 'contains(tolower(header), "access-control-allow-credentials: true")'] cond=and

## Embedding
8fH1BBLi/e/18Q3sAQkC+QMKA/7/BQrs8Qnu2/TDCukA/w33+fT6BA/vBAXy9Qf///YE+QgO+wMaFwwA+w7LBBQH/+T4APkD8RYQF//9BQDu/PH9C/n1CQ79+t0bAej5Egnzf/YB/wUcAvTuDf4WCx3kBff4B/UQAvcWAAoGAAsRFPwO/xIRCAkCDfID/f38/hfjGPr8/A3zBuwGFQ4NDQ72AywM4AcHB/vz/w/r+Pb2D/wC9P7xC/7+5e3/C+n15gL3Af/4Cu0bCg8K5/AB5vn/+QALBNcL/RIR/+kC6pMB9vECCQcS7vwIFPzoAwz+5foG/vH8AQoGNwIH/fn6B+0IC/kOEAb8DfPnC/EAGAERBhEGDBcB9gID9Qfy//cH9QTxHOjzHfwCDgXs+wD2DPkF/gcM9AIYAfH4AOwTBZ4AC/4FAhXo7ATtC/D+BhAO8QABCAYwBecK+RAQGQMHHwUI9hP1EAQHEP4B/e/+9/77BgP8EAcVE/Tu//0BCw0K

## Metadata
- source: marked
- severity: high
