# Slot: c8f4b5ad0cff685b
## Domain
security/nuclei/high

## Invariant
Framer Takeover Detection

## Context
tags: takeover, framer, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/framer-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['Site Not Found | Framer'] cond=or
- word part=content_type values=['text/html'] cond=or

## Embedding
4ffmCiDoBAT6+QbwBwgQDfUE/fn7+gr3BRH46QHHCfIR/hT87v35ERz9+QQGAQoM9QkS+/j9APIXDAEGBQ/P/AIDBQLzFQ8Y7iUR/wjyBwDs/uzp9RH7FCEG7/0fCer6DQcGf+wJCPcm/OPjBAoL+QjpGOcHBPj0Af4J+Oz7ABoR//QG6Pz1AxH8AgL77A/37BTxDPfzByzi/OoHDQX4CQD+8ikFvvYL+PPpBP37+u/2DAgR9efwIQvv6fgPB+kD7wj3+gj47gAPGfUF6/r95gP4+wAGC+TzBhIDB/UJ8oQF7Qnt6gHwAAT/H/XNAAUK/+v89vYB/hcJNxYTAgYJ/vMVAwMQCQTz9vjZFPvw/h4FGQ0SHA0A6AMPCBYO8OkY9vvnCvUBHAz0DhLr8PcMBvX/Afce9gkZ/RQS4fwXCpAFFwj9DjDk+fr7EAfz9Akf+fsD7fI+DQT4/wYA/u79HP72HAz/CPn+CPrsEugHBgb8FPTo+RT+A+/6DvsKCw0B

## Metadata
- source: marked
- severity: high
