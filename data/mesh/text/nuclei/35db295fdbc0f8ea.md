# Slot: 35db295fdbc0f8ea
## Domain
security/nuclei/info

## Invariant
MyQ Print Server Panel - Detect

## Context
tags: panel, myq, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/myq-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/en']

## Gate
- word part=body values=['<title>MyQ', 'Wsf_App'] cond=and
- status part=body values=[200] cond=or

## Embedding
4P/3BxnxBAb98f77CBEJD/IIAPL8Dff1BBb19PjRDPTs+Rn4+OP9BBP8+v38+xP/CAENCvkHBw4gA/oD/yDDHQkF/PoADfsL+yEZ9A74Cf34AAH48QD3DBrx++389/L3//QIf/oH+AICBO4B/Pf0CA7s9uX/CP726Pcg+QcMFh0NDPP9CR33CSH4Efv3APrn5gb0CfH1ATH2DfkDCwEACQUB/yn41fsFEO3xDvYA7vL9GiAGAer3FhDu8AQP8fD68wgJ5g39+OItDvgY5uj88hXl/ggLA+L3BCcOAQPq5on8Cg3o8vUBAwUSGAHh5vsF4AT0Dvvq9xYJPwQHDf7+9u8GEucW4vb7AvTgDwMHAgQCCwILEgEC5AHu/RIU9fEb7Or3Ger7DxADBgn38AL6DAASAgEn8A8XAQkC6/gN8JskCR3n+g/t9vcOC+0N/CMYBuwFCvxGEwD8AfkABvn6FPwCEO/07vfnE+/zCfT9Aw4C/QPxAxUJDwX9EfoEFBHj

## Metadata
- source: marked
- severity: info
