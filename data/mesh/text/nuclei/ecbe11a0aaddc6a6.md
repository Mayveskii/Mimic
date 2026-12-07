# Slot: ecbe11a0aaddc6a6
## Domain
security/nuclei/info

## Invariant
Bytebase Auth - Panel Detect

## Context
tags: panel, login, bytebase, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/bytebase-auth-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/auth']

## Gate
- dsl part=body values=['status_code == 200', 'contains(to_lower(body), "<title>bytebase</title>")'] cond=and

## Embedding
4gb6ARL5CQLx8BD2Gh4XBO8N9vQVCQ/uAh336QbUCvvz9xgD/PQF/BgM+/wH/BkOAfklBBMV+A4G+fsC8AnPFwgE/+jxBgH/9xITCBX0Cv3xBQcB8fTzCxL18/r9++TpDP73dwcH9PcS9fr9CPUBBAjlAO79D/L3+/Eb9f4IBxIFC/H6AB4LFRzxDAgB/wnm2gbsHO4BIDT0A/wGCv0G+BAA/ykE0wMH/PHtB/H99fD3BAMY9ufmDgb76QEa8+T88hQK9vr79ec1Kf8d7fj68Az8+RQHDebw/yId8+743oEC/Qrr6Pf0/QEUJPrl4PcM4vr+CfTpAwwRMQ0H//by++ERAugS8/Lw//LUCAMR/hTzCAwDGPoH8wX1GBcP6+8P8tv3FeX8Gwf9CBH+7vb3DP0XA/Ek/QoZBgMG7fsHCpUbCxzx9hzp8OsKEv4BByISA+gIAQE/AhADAQsMCgL3DPD6Dgbf9+vkEfT/FOv+Bw7/+vjvDhYfDPvl/v8MCQPm

## Metadata
- source: marked
- severity: info
