# Slot: e949da4fde63a6bb
## Domain
security/nuclei/info

## Invariant
Rasa Open Source - Detect

## Context
tags: tech, rasa, ai, chatbot, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/rasa-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/version']

## Gate
- word part=body values=['"minimum_compatible_version"'] cond=or
- status part=body values=[200] cond=or

## Embedding
6vgHAyrzBAr27AT0BQMVCvoIFvANAAYF9Brx3vTV+vUQ9wsX8+z3DQr78fz/FQUW8gITBPn/BQImGQECBiDREvYK6/gBEhUL/wYDDgj1CgT4EvML3/v/DQ0V8wkbDe/4BwP4f+8K/wQS+O7f/gsG/Qrp/uIVCQL25vwd5woFHiIHFw8B7BAQEBv38QXv9wfw5gEBEOrmDyPvA/7/H/33EfHiASQBz/UBCf4ADwfn6fX0EwkB//EUGPX18ur9/+T4+AQPBAf+7/MMDe4A7vQK6Qb++/oIAtP2/RgDAvLt5Y35BQvg4vf4CxMXGe/e+hX+/fwJBwn77Q4CKwz3Cf34/dMJFv0Y/hAFCPTdEvj3+RAB//0EE+zy6/vx/ggL+vYZ7f3pDfEPNAoCFwH/6wIQAv8OEAAJ/gEaBBf6/eAY9J4UGQ719hLa7/4DFO0HDgkU9fsHAhI9/P3u//YA/PUFCfwDF/oB7wX8DejyAeb3/f8CG/70Agv+Afz/8QcEFiXw

## Metadata
- source: marked
- severity: info
