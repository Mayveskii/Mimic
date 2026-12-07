# Slot: f8bbe2ff5dfb6543
## Domain
security/nuclei/info

## Invariant
Nacos - Detect

## Context
tags: tech, detect, nacos, discovery
cwe: CWE-200
provenance: nuclei-templates/http/technologies/nacos-version.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/v1/console/server/state?accessToken=&username=', '{{BaseURL}}/nacos/v1/console/server/state?accessToken=&username=']

## Gate
- regex part=body values=['"version":"(\\d+\\.\\d+\\.\\d+)"'] cond=or
- regex part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
5Pv5BCj2Bgfr6Qvp+QgMCQUC//oRDAH8+SQD6gHP8Or5DAYH9e4ADfv+7QL2/wMKBRsS9PUPBwUIDAkCDBvIGPoA9/vtCBQP7iMRBRDqBPECCu3x7QD9Dg37+P8FC/D3BwoIf/wL8AQNAu3j/AEX/gno/OMT/woB8Poq3gUBExcID/sH+wr9ERTz+Qj4AAXv8wzqE/HyBh/pBfANE/P4Df/+/zYQ2AQWFvXvGgnt6QbtBw//APECEQID9vMZEPAC+AUJ6Qn+AvkQCfsU9wL75AP1AwUBE9sBDRkVDvLp6pIK7grv7gPxAAAHD/za8wkN5gABAvHo6QYKMgf8/AYBA/EEFfITBAgE+/3uGPjyBg37Axj/AgP/6PQL9xAJ8PEV7vQCCfASIgjtAA3s4f4ND/caCO4ZBPgSBxLz+/IT/ZwBIgXyBxvo+fQFC/oG/BsU5f4BAvo8DfkR9AoIEf0T9vbxIvMG7gYBEdDtCN/3+//4/QT7+xIG/PXu/P8EChLw

## Metadata
- source: marked
- severity: info
