# Slot: 2c77ba6bbeb17d3b
## Domain
security/nuclei/info

## Invariant
Graphql Ariadne Detect

## Context
tags: tech, graphql, ariadne, discovery
cwe: 
provenance: nuclei-templates/http/technologies/graphql/graphql-ariadne-detect.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/graphql', '{{BaseURL}}/api/graphql', '{{BaseURL}}/query', '{{BaseURL}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=["Unknown directive '@abc'."] cond=or
- word part=header values=['Content-Type: text/html'] cond=or
- word part=body values=['<html', '<body'] cond=or

## Embedding
4/n0+xzx9Qn64gf1DQ0JEvcTAfUACwb2/x8G7wTaAegF+xL8/ev9CA/76AX9FAUC7vUHD/n9CQsWBw0O+xbcGPgU6/P+EhID8B0RAgfnCPfvBu7/+ur/Cg4P+P0AA/LsBAADf/EI8A4H7u3YCPwJARfh8fAJE/X04g4l8QoPDhUIEvUE/xAGACHr9RLt+Aj03gz+BO/s8Snu9u4KGfv5DAP07DUDy+gQDfz8FPbs8PLzCRkADfz8FP4G7PIK9/b5BQAO/Aj6BPomCf4L7/8L5AXm9wMBB+ICDA8MDvT38or4/wvc6/AEAg4RJ/bM/AUI8vX2BPTd4R4QPA399AH69+oNCgAQAPL9AvXkEPb2AQsX/hn/GPL+7v4I+g4K+gEc8PPvDd0LHAoBERIB8AcDDvgXDegU+wkb/hj5++oL+6EPIxHv+Bns+fz+C/4B+iAXBPgIDQo9DfQF/v/+FvEGCwH1F/sE8wT1EOn8COb7A/4BCwTzBAcBCQjx7v4HChn8

## Metadata
- source: marked
- severity: info
