# Slot: 4fbda2401ceeca6e
## Domain
security/nuclei/info

## Invariant
Apache Spark Panel - Detect

## Context
tags: panel, spark, apache, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/spark-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['url=servlet/hype'] cond=or
- status part=body values=[200] cond=or

## Embedding
5PoFECb7ARHw8QfpChAJFQEd7vMSBgbyBhz85PnOCOUB/woB6gD19w768AfpACAH+wAJBBEOAhgT/ggA9hDEGwQP/OUA/gH47yIJC/zsCfzy+vr89fYKFB319fD4At/xC+8EfPoM+AoV9vXzA/MI+gjf/uz7BfYD3v0h8ggXGRcXA/gBAhgGHCTuEP0DCALp7APrDPP3AiT3AgUADvsGDAr/+CwB0gf++QTsCP/5+e/8EA4EDPv9Lg3r5esDAdgGCBsQ8Q72/e4gH/UZ2uvy5AH38AUAFtICBSIQC/3u5IEICAbg7vj59xAFGv/N+gUL5/b8Ffrr+yMNPxD98wjx+vUHAugC8gH79+7WF/QU/Bj7FQ8ZFg/+6Q70+xIa9fEb8uH8Cer0FggEBRHw5/wECvQhCfwo7P8PBgEF3PcaA5ciExDf8g3o+PkBFvkG/igg/vX3CP5IDgQCAQD0B+v7CvIFEgPs9fX1F+b9/OT+AQAJEArnERMD+Ab6+QUHFQbs

## Metadata
- source: marked
- severity: info
