# Slot: 54bcc1ee6e2e9daa
## Domain
security/nuclei/high

## Invariant
AnythingLLM - Information Disclosure

## Context
tags: cve, cve2026, anything-llm, info-leak, api, vkev
cwe: 
provenance: nuclei-templates/http/cves/2026/CVE-2026-24477.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/setup-complete']

## Gate
- word part=body values=['"QdrantApiKey":'] cond=or
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
/Of7/B/lAPvyA/70Bvv2Fvnz+vkdBA0A6w/39/bXBvEIBxAD8PYA/AgO+/cC9QkECv0OAPMS+vUMB/sKARDVEAEU7ecLAQD48RYKBRD2/PTrAQDzAfgLHCX5+fAUBusBG/Trf+cE7Pod+f3qAvYNDxDpB/QRCfr8+AMQDgMEART+DQQM/fwSCgP3GPHqB/fz+yX2DATyCBnq+gf2GQHuGwrw/znw1u8OEun8AP7o+QMBC/0H8fkBDgQL7f8OAOP/+PX/Av/4CecXAPEP4/f53wgR8PP8APMKBBEI+fH/85L/9APrBQ0F+hoFEfTb9QgY/wIg9vj26wL5MQ4F9f8U/NgSAeIfAfr2+fnkE/H5/PUFCw8bHRb69fD5+AsI8PIP/gDzI+zxKQT4Bgzw9vMLDAkIBPMM7wAMBQXwA/AV7qP3EQr3+gvn5Qv+Cu8DBhwg8P0RAAc3EewT9iEIE/kECAsNB/b/B/wGA/AKEOsM+Qfz+vL5CxIdC/0EA/wF+RT9

## Metadata
- source: marked
- severity: high
