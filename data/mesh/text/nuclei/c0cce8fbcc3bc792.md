# Slot: c0cce8fbcc3bc792
## Domain
security/nuclei/info

## Invariant
Subrion CMS Detect

## Context
tags: subrion, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/subrion-cms-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['subrion.org" title="Open Source CMS">Subrion CMS', 'Subrion CMS - Open Source Content Management System'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/v6BSjtCgP29QLvBAoDAwQLB/sIBgbyAhT56P/PBOcI/RII+PL2FRb8+Aj9CQ8H/goWBvkI9w4MBQkE9RzKCQME7/36CRAF9x8CBA/u+fD2CP3s///xDxj29OwWCt3zDfYAf/cN+gcQ/+bxD/4L+gXqA+EHDwD78vYe6fsMDhzzDvUJ8QsFDxfpA//xAAT98v31D/r0By3r/v8LEvoCE//49DcS1P0NCvPwEwz67+3xChgOBO0CHAIE8+gEBPD3AvkN9Af6A/QaB/UT3wIP5gL3+wMT/d38CxUVA+/385D59APp5vb7BwMPEffN9Q0P5QX7AgHt7QwLMxX+/f77/esHE/QLAALrAv/qEPj3AhD/BxHwB/7+5vcD9wkO7v0V7vL7EeMDGAzxAQn49/QFAwYJA/IZ9wEU8wQA/fsUBqgNJBPr7Rjm9PsDDu4R+xMY8Pb+/gJFEfz99gwBHfoA/gD9L+7+/QzwEenqCOgC/Q0HAgLy/xAMDvL5CQYFDhny

## Metadata
- source: marked
- severity: info
