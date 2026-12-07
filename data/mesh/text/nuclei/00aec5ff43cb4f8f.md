# Slot: 00aec5ff43cb4f8f
## Domain
security/nuclei/info

## Invariant
Selenoid UI Login Panel - Detect

## Context
tags: panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/selenoid-ui-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin/login']

## Gate
- word part=body values=['<title>Selenoid UI</title>', '/manifest.json'] cond=and

## Embedding
6QgI/Rf3Ewru9wD4DR4C/vkE+P0KBBTw9xv5+/3PCvcB+Az7+fMGAwkG9wD+BhP8AwEa/v8Z+Az5A/cY9BXRGAn+9ef8BQgC8BENChHjCQL/Dwj5Av39DxP8Av37Au7sCgb1f/sI8AIJ9frz/vQKCRD0/O4H9wn7A/4c7gIPDBH0CQT8AiMBEBvx+AH69hPl7Q32DOzsByDvBPwDD/QRBgb7+ioU4gIDCPPpD/b/9Pj6EgYJBO3jEfv98u4IAej++gT58AL08PEpCgQV8/0I7BXu9hcSCe79/RMdAv355o0H/APm7QH3AQMLLPHg7AMX8QYDA/X2AggLLhH7AP77Ce8LA+wP+ez8APDbDPwO+gr8GwgOE/oA9QLsAgMM9vcNAOjpFe8GHvv+/An+/P0IAPoWB+0f+vcU/ggA5eoW/p0ODxjt9BTx8+4CBAX++B4T/fEC9/UyDwIIAgYGGf7wBfv+C/ri9PTyE+71Bez9CwEDA/zxEA4PBfn2//oKCwrx

## Metadata
- source: marked
- severity: info
