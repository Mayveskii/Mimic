# Slot: 9e4ee0ede2a4d24b
## Domain
security/nuclei/info

## Invariant
n8n Panel - Detect

## Context
tags: panel, n8n, login, detect, discovery, ai
cwe: 
provenance: nuclei-templates/http/exposed-panels/n8n-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/signin']

## Gate
- word part=body values=['<title>n8n.io'] cond=or
- status part=body values=[200] cond=or

## Embedding
4wYDBicMFP779vr2/BoLBfQOA/wI/xL3AyP56wjQAfz/9xQF6/UE+BYI+fIVBhsA+vUk/wUZBwMJ9P4RABfBGQ74/vH2GAf//RcNGRvwDPUCDPT5BPj3DgT9+gb4BO7jD/n9f/4G+AUN/e//9P4J/gjiCeoHAgD+9PEZ7vwMARUDDfb3EBwGESj08fr7CQTf3QT2DvjxAy3l/ff6GPn2CQLs9jQF1wULAOT0E/YB8Pf1AQ//99j3Fg777/kN/9YB7xT89AD08N4mCgcV6fsE3Qbv8g0BD9/t+h4XAgLv5ocBBhHu3wP0AQQKIgre9gwJ4QcCBv3y9AMNOwsKCfwG/vASBeoh7gD1+vjYHP/+/A71DQgJD/H77QbuDhUT7+IS9t7wEPj9HQT/BQL1+vMMCOQSCv8b/Q4WCQUF7uAhC5YgESDt9wzz7vwDBO8E9hgWAPcSDAQ+BQz4AQEC/QH7Cf4EFQHm7u/tFvH4DuT/CgIEBQDxExIO/vT2APoPEAvk

## Metadata
- source: marked
- severity: info
