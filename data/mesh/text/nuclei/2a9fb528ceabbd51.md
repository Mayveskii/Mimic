# Slot: 2a9fb528ceabbd51
## Domain
security/nuclei/low

## Invariant
Android Debug Manager

## Context
tags: unauth, android, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/android-debug-database-exposed.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Android Debug Database</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7fgF7BTk+An4/wz2IAUK/gIWDusQDgf4+Rr68v3aAvP7AAn88O8CBgkCAgH6BQQJAfYZFPkFBe0WEP4YBBbfC/79/e3+BPj9CiUcFQT+8QD4BO8DCwj4FQ75BAMRAO8JCPnpf+kP/v7+7+PiAQEG9hTfEPcI9fMJAP4F+v717Q0CA/r+4wIB/xj6GgT18P/+7wDsFPb77xP4BQL9CQ78Bgn38xz54AQR+/rtBPTpAfUJAQATDv31C/vr4f//DNX+7vcF9Qr8++knEvoG6Abq6Aj+AwkBFur5Ahsm+fQE75L+8P3P+Pf6EAgXGv/dA/YGDf4G+un/8Qn8MQv15wAMCd4M/PMJAwDyAvvrDwb5/BYL8hEBEf4J7Qn+DggN9PEQ8vrvEPoFGAjwChIN4/wFAgsY+fAo/v8c+P4B7fsb+7L3/wbq+hbt7f/+BvnmHCMHCBEC+v4t/wgg/xYUCvMIDg8DBg/0Dwj4EQAPEOPvDQr2B/L1GPoZD+T37AsFFf3u

## Metadata
- source: marked
- severity: low
