# Slot: b7ceb0ca279ac8d1
## Domain
security/nuclei/critical

## Invariant
PDF Signer 3.0 - Template Injection

## Context
tags: ssti, rce, csrf, vuln
cwe: CWE-1336
provenance: nuclei-templates/http/vulnerabilities/other/pdf-signer-ssti-to-rce.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- status part=body values=[200] cond=or
- regex part=body values=['root:.*:0:0:'] cond=or

## Embedding
6/Hp9hL6+gH0DQwCF/sJ/OQOAwMYCQ/49hzy5vTDBfbt+wEE9QwIAwAY8ALzBf4MAPwC/QAJ8vMnEP4N9CfHHgUJ5vX7Bv///BUcCPX7BQv6+wH++QICDR0R/eoMAuQJGfvof/X/+AYTBvrm9fz8CQTVB9wKFu/5DwECDwH6Bhv4FPUP9ff8AwvwBPz9BO8D+yHtC/f/DSXtD/8GCvwD+/bv+yX/2AcC/wDhAhvyAREWBAIc8Ab4GfAD7fIJAfb98PX4BfAIC+4gHwf/6vL67Av88hQb/9v//gAMCfcA3pP9+fvy7/UNARMXIvDhE/ES+AQS7+31CRP3KA/8+PcYC/MXA/MUEv33DA7lEub8CSUOAgP3Dwj59Ar0CxDzDfEB+vrzE/z4Jfv+FAv37QT++gwOAOYR9gMO/fYN/v4W9JL8GhT5+hPf3vb6EvoP9wAL6QLm7QA8DPP2CRMLBer1CAgNCgrs9AL+GPj48/D+AwTpCQb2AxMQA+7t+wT9BxsE

## Metadata
- source: marked
- severity: critical
