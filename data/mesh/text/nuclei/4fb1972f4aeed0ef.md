# Slot: 4fb1972f4aeed0ef
## Domain
security/nuclei/high

## Invariant
H2O Dashboard - Exposure

## Context
tags: misconfig, exposure, h2o, ml, unauth, discovery
cwe: 
provenance: nuclei-templates/http/misconfiguration/h2o/h2o-dashboard.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['X-H2o-Build-Project-Version', 'X-H2o-Cluster-Id'] cond=and
- word part=body values=['H2O Flow'] cond=or
- status part=body values=[200] cond=or

## Embedding
8/MBDCXuBgTt+g3nC/wDDvsEB/wOBgrzAh74/vTSAu75Cv4T/vr1BQPz+QADBgT9AwQTCvgSBwkVDe8DECHPDxMF/On5Ewfz5wwbCgH+CvQKG+3+AOsGDQoE/PkKCPUAGPkHf+cU9wUF9+368gMNAwzkB/YIERAD9fwr//gKDhoAAQT8/RACABr7Dgr/Afnq6yjxEfry9BLwEO70EgUBBgDo8SEA3AEIEP8ACf74Dvv3EAT+CPTyEAfy6P0BFd3r6f78+w/++vkWC/j97A754APv/ADyEu/9BAoPBwXy8oj/7wjY9AILBgsXD/Da7QoE6g4FDQLy9w4IKgzt9w71DfP49vER+PD/AfDjHv32D/zvERX7AwcD6QbwAQcHBPD66/rhC/YHKwH5Bfv25fUAAf0TD/4f+/Ic/vvt9uUc9av7Fxng8BXtAQPyHgT7ARwIBPsJDOw2CusJ9RAGDfkEC/sIBvz3A//2C/b7ENoT+v/8Bvb5IhEKAOwL/QgLAgXy

## Metadata
- source: marked
- severity: high
