# Slot: e54bcf01edbe68a0
## Domain
security/nuclei/high

## Invariant
AnythingLLM - Information Disclosure

## Context
tags: cve, cve2024, unauth, exposure, anything-llm, mintplex-Labs, vuln, ai
cwe: CWE-200
provenance: nuclei-templates/http/cves/2024/CVE-2024-6842.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/setup-complete']

## Gate
- dsl part=body values=['contains_all(body, "AuthToken\\":true", "ApiKey\\":true")', 'contains(header, "application/json")', 'status_code == 200'] cond=and
- word part=body values=['"AgentGoogleSearchEngineId":', '-"AgentGoogleSearchEngineKey":\'', '"AgentSerperApiKey":', '"AgentBingSearchApiKey":'] cond=or

## Embedding
9O73ACHrAwDvAwn1CAP/E/vz9f4W/xH+8xL0AvXXBfQGBg8H9PH+8wcO+PkA8//9C/4b//YV8PIPB/QL/BbZFQYR+uMFDgP47RQSCQ3w/fX2B/j3//wBDRX5AO8QAvcBG/fzf+0D5/sZ/PX1/PIJBArkBv8aAgH9+v8PAv8C/Bj8DQgJAQELBgn9EvXxAADr/R/3DwDtCBHpAQH1FP/zDQfw8zz12/ITFfMB9Pzq9wMCBPcM8PT/Ff0J5QYL/+H/7/zvD//7BOkUAfwM9AX35QQG9PT5A/MGAw4Q+/D/7pcH9Qjr+g0HBw4GF/jm7w4X/wIc+fsB+QMDMBL6+/0QAuEK/OYj9gH7+fviEPEBAfsADgkUFRT05/b9/hEI8fcI+/jwIvnzJBH8+gjt+vUSDQ3/CPMN8vwVBgDv+uMP8qbzBQ/w9Ajs6gYDDfcHBRwT8PsDBwM3E/MW9yAEEf39BQELB/P/A/v9A/kBD+0KAAPw+/v/DRESAQEAAf4J/Bf8

## Metadata
- source: marked
- severity: high
