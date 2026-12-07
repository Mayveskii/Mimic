# Slot: b6c134d0d4bd8afb
## Domain
security/nuclei/critical

## Invariant
Devika v1 - Path Traversal

## Context
tags: cve, cve2024, devika, lfi, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2024/CVE-2024-40422.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body,"models","projects","OPENAI","OLLAMA")', 'contains(content_type,"application/json")', 'status_code == 200'] cond=and
- regex part=body values=['root:.*:0:0:'] cond=or
- word part=header values=['application/octet-stream'] cond=or
- status part=body values=[200] cond=or

## Embedding
8eABAw7z/gz4BwzqFAEJAOgQBPgOCSPr9hkM9f7DEPH0+AQQ/PH/CA8E9QP78f4CBP4D//oIAPQrEQYKDffKCxH9BO77DfwD+hITEP//A/n0BfP4AAn1EhYBCPAlB+v7+/kFf+MH+RIECfHsE/oZAx7iBfAKCvASA+8W8vsJFBENIgQO7v31A/399vXu/AL4BgXqBxHuAxTq/+r8CQH5FQHl+Sv53gIQ/fj0APfu9gLwDu0e9gb8EwsF8PAAAfP5//8NAvkL/wQlC/gW2e3t5//38/wX++gC7ggjDeH6+JH97/3t7AEC7v4XGfLr+gIa/vEP8+z28QkIMgT98hAWCukG8wsQBf4JAwHmBf328yAGAgUECwr08/74Avr+APMPDgr0KvYAFPD5BBDuEQUNAwT3+u0OBfMfCQHq8/cVBKUHDwf1/RTi6f3/Df/7EAgi/BD2CwM6Ce/57v4IDewEIg0NBgoGAvP3DfoFAeEB/gXiAgTvBRgOAPT09g78EQfw

## Metadata
- source: marked
- severity: critical
