# Slot: 9a8d27efebd0d12f
## Domain
security/nuclei/high

## Invariant
qdPM 9.2 - DB Credentials Exposure

## Context
tags: qdpm, exposure, edb, vuln
cwe: 
provenance: nuclei-templates/http/exposures/configs/qdpm-info-leak.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/core/config/databases.yml']

## Gate
- word part=body values=['dsn:', 'username:', 'password:'] cond=and
- status part=body values=[200] cond=or

## Embedding
4PLyCBHvA/joAAXqDf0dGPr+FvkJCQ/37xIL+wfWAwD3ARH83vgPAAcH7/oK7wv7BPgqB/kTAOIo+vUG+B7PFgYP9e73/v768xoR/A/x9gL7Gu3wAvsKCQYH8vEKCvH4HPv0f/IM5QkN/PPtAA8W8RbtCusCEfYGCAAjA/r7/wf7AP4BAPgAAwv3DfwC/vDu9SvsDfT1AyHsAQUDDQzy/A/m+DD64vUHBe34DPj1+O4IAAUF+eT2BgAD5QEJDPT94QX/+AYECdUNEfcJ6xDz3f4G+wX6+fD//RgVDPv27Y4C+Qfs9//1BQYPDvjV9v4R9gII+vX2/AwHJAvx+AkNEt4J8OoS/fL7/PjZHfv5EQT9FRgHCAn89wbsDhMR/e4H8vHuK/HxJAP/DAH69vv0BvwSBQMfARUXDfXo7vsS6qAICgvuCxbn9v0CBvH9+hwDB/kK7AMzCvf0+x4cBfcEDhD5Cvv8AQL/D+wGB+UOByX6CwL8ERMOEPUCBw/++gkE

## Metadata
- source: marked
- severity: high
