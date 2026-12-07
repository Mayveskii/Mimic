# Slot: decd4d12ccc08ae9
## Domain
security/nuclei/info

## Invariant
Amazon Cognito Developer Authentication Sample - Detect

## Context
tags: aws, cognito, default, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/default-amazon-cognito.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['contains(body, "Amazon Cognito Developer Authentication Sample") && contains(body, "Congratulations!")', 'status_code == 200'] cond=and

## Embedding
6fQIChrxBPP57AQA/QsLDgn9+vsPDwD16woP6wLQ+PEN8h0GCPf6A//8ART5Bhwb9wQZBvkFBAUJChEF/h3NF/cX5vTz/Qz09BkaHAnq+fXwEen/8v4HFgwC+vP4CNvpCP8Df/QF9gAb9fDnCQQHBf/x8/QBFQj/D/ob6PYMBCUDG+X79Aj/Egbl/Q3+Cvz34P/5GPj8AinaAv8CFv77/vjo+jMPyQANCAD0CQXs7PQDDQD9A/LwFgT28ewLAQL89wIT/P78APsXHPz39QgP5gj58AALB+L9CxgJA/EF7YYE7BXy5P4HAgkJEv3k8fr97vwQEuv35xsLMw4N9vzq/N0JBu0BEPP9AwjsDPrrEBAJ+R72Efr44vn1DQsB9PoS6Or0G98RHQv3Df8C5A76/PARA/ws++8c5hj9BuQe/az/DQ/09Rvc9gD/C/4RECgS/QYE+wA7Dfb9/BUFF/UNFfrwDvvu+PrtAezsBeT+8gAGCPj4BB4gFvbp+PsdGxD4

## Metadata
- source: marked
- severity: info
