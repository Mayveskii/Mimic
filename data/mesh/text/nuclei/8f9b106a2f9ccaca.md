# Slot: 8f9b106a2f9ccaca
## Domain
security/nuclei/info

## Invariant
Keenetic Web Login Panel - Detect

## Context
tags: panel, keenetic, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/keenetic-web-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login#goto=%2Fdashboard']

## Gate
- word part=body values=['<title ng-bind="$root.title">Keenetic Web</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7gD/CRoPCwPx8A/w/SIWEPIFAwUTBBPw+iX85gjPBfj59CH+8Pn7/AgE+wEEAxID+PIZBQUQAw8J+QQM/iHRHgcE8OD6BQkA8hQHChP2CP32Df3pEe3uDw308Pr4/PziCvr1f/0Z+wQU6fr7BfkO8hjo+fz2BgP55/Ik8fMLBhsKB/kEERUFDxz7/wL+AA3n3Af6AeXv/hnw9QIVHf4C+P/4ASkK3QD///T+GPYA6uv7CgYRBeHtFPb+7uUQBuT66gkX/g3u9O8iFAIZ9BH/6wjt5w4P+974BR0dBALx5If6ABDw6Pv9CwQTMQPJ7Q0X3AP7Bv/v9goDMRIJ/fAFEeYLAfcXBeb09/LYBgQH/RMNJBYREvQH8AzuChER+fEN7dz+G+v7G/8AAAPyAfgE9OUVAPUe9wYPCBAG598VBZgfDxTt+BDp9OINAvkH+yIP+vMA8ftEEvj+AQQGAvj6CvMCEQLi+fv6F+z2C/T2/gD+CQH3DgoMC/v7BfEFEgT0

## Metadata
- source: marked
- severity: info
