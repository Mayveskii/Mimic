# Slot: ccd3fd2e6bc4fe7a
## Domain
security/nuclei/medium

## Invariant
LearnPress < 4.3.7 - Information Disclosure

## Context
tags: 
cwe: CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-8383.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"roles\\"", "\\"capabilities\\"", "registered_date")'] cond=and

## Embedding
9fb7CBf79v3v/QL1BAUME/gG/PYX/wjx6g338wDPCPgC/RkC/fb4BP3/9/8BBQoC//wUAvkNDAMXC/sM/ArIDwIQ8vb9Av/+/BMJDAv0/vH7BfjxBPMCBxT/+eYSCfP+EP/5f/MJ8v4d9PX1CvgFARPmAPcFDPz4+wAVAgT5ARENFAsL9gwI/w36Dv38Buz36h7vFvsA/Rvr+PcCFfcBAwP29SUG3QMLF+/9BwTx/fQDAhMM++r+GPQH6vkGE+/78gP29ggG9/QSA/gR6P0N7gHv+QH+++sB9xYRAvDt75YB9wPz+Av3/g0IIfXi9PQi/e8L/v757AQIMgD+9/sT+94O/e4KBfcI+PrpDQL5BwsHBQ4HDQj99v8C9Q/9+/QH/QH1HvIBGgT0Agvo+gEHD/sdC/gRAPkWAQPy9fIR86D9EhH09Brg7vz5EfEDBhMV8AIE+v01E/v38RcNCfsAEQUEDf0H/QD/A/AB//MT9wLzCg/7AAkQAOoF+f0CARvt

## Metadata
- source: marked
- severity: medium
