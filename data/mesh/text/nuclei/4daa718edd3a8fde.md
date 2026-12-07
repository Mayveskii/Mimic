# Slot: 4daa718edd3a8fde
## Domain
security/nuclei/info

## Invariant
Lowcoder - Detect

## Context
tags: tech, lowcoder, detect, low-code
cwe: 
provenance: nuclei-templates/http/technologies/lowcoder-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=['{{BaseURL}}/manifest.json']

## Gate
- word part=body values=['<title data-react-helmet="true">Lowcoder | rapid App & VideoMeeting builder for everyone.</title>'] cond=or
- status part=body values=[200] cond=or
- word part=body values=['../lowcoder-design/src/'] cond=or
- word part=header values=['Content-Type: application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
4gHsASPxAwb+5A/v/hYFCgMMBewPCREB+AXz7f7U+PUeBAwA7+31AwDy9gf8CBL09P8U/vYK+fUZEgsE/SfMCQcQ7/T1Bw4L9yAQAB38AgIG//777vj0CxH64/kED+nyEgH3f/EG+w4b7uLp/wES9gvwCOADHQcH7/EY7wEACysNIvkD9Qz/BBLz+ffv+QDy7wnyDOzvBSTm9fwEHe37EQHw+SYC3PoEEOz9GxDl/vn3EAoMAO4EFQQS7PgJCO7v/wAG9QD99voWEf0g6QMR2wr4BfkTAeP8/xgA9e/o7Iz++QTv5+79AgcTDfjX8goE8QkLAvv97hUHNgMVAfYFBvMTC+0JA/Xn///eDPzu/g77Bgv1H/b34PgEARL6/v8O+AHvE/ESKBABCxny7QEJFgkQBfkY/QoR+Ar8+vYM8pn/LA/t+h7d9AEABgH99AwR8PQF/P8/BfkCCg4DEPgZFQTuGvHx9REAE9/u/+gBAgAFCwj2+BoTBP/sB/r9ABvy

## Metadata
- source: marked
- severity: info
