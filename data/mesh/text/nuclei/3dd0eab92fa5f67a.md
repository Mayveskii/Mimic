# Slot: 3dd0eab92fa5f67a
## Domain
security/nuclei/medium

## Invariant
Azure Pipelines Configuration File Disclosure

## Context
tags: config, exposure, azure, microsoft, cloud, devops, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/azure-pipelines-exposed.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.azure-pipelines.yml', '{{BaseURL}}/azure-pipelines.yml']

## Gate
- word part=body values=['trigger:', 'pool:', 'variables:'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9+71AiT5+ffm+/rvCfQKHAAI9vAeBwjt+Az9+QLZBNn6BQz2AfLt/g8D7gr7/vj5+Pwa7+oN9vgZCfsEBBnLFPwP9uYB//j9+iAaBRf0BP8FFvwC8vgMBw0H9vYaBOj9Dvf3f+kH9hEVAPH0GAYY7QL3A+kGDfgFCP4TB/gAEQoDB/MGBPoG/gjuEPwECfn1Bhv0E/n2+h3nCfz0CP/yDf3o8ywB0wIBD/X9/gYB+e77AwUPAe4HGQPx5Af+B+kB6/oAAhv/9vUbFP4I4wX27QH8+gf0AucUBwwQAvX07Y8F8AL87/MO+A0cEOzhC/gI8/kWCuXj6A4DPAr8+Qb9AtkQ+fILAvoGCu3iKPD6IAXtAhT+FA/y8vwBAxcPCu0N7fL+FPD1FP38Dxnv7/r/BvgMB/4c+xEc/f7z8+wh85/8HQfr8x3yBgL0F/D2CRUPAAQI+P5BEPX98CgMCxoU+g0AA/4MAP/6BvL4+9sO9RHlCgUICxYNCuD/+QkCBAH8

## Metadata
- source: marked
- severity: medium
