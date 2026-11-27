# Slot: b0d5aee6d6fd98de
## Domain
security/nuclei/info

## Invariant
User Control Panel - Detect

## Context
tags: panel, ucp, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/user-control-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<title>User Control Panel</title>'] cond=or

## Embedding
5wYMBxwAGhH49wXzCA0MGPMRBgAVFQfu7yDz3QLQAgD48Bry9O8K/Qf29AUIDxMG+gIiE/gXAf4V/fEE9xbBGQUKAvX5C/0N9RYTAhHg/gX6Hvn3APMBEhDz+O7+BeTkDf31f/n/9QEWBv3+/wEG///hAuUACf759Pge7AIMEBYHCQH5AyAAECH4CPADDgjh5hHmB+7+BybwA/ICHP0DEQf/+SsA0gsDBu3tCvb99vnuHw8E/fD0FQT7+vkT/9sC8Q//9gnx8O8cCPsQ8gL18wv//gcJB+P8AhYUAv8F55f4/wjk7Pv2+wQGI/Pq8QUW6Pv8/f/1+AoENA4BA/XzA+0JFeID9QAH8PviDQECBBHvEQICFvX85wb3DBAS8e4X7uX1EecBHgf/Af3y9P8F+QoW/QAN/AIV9wMC5O4X/I4YFBni+B337eoHDvf+/SQSAfcEDAZEERD7AgcDAfP7CPL8GQDu9ADnC+zpAt/6CQkABv3sCBcN9PX4/vEeDQT+

## Metadata
- source: marked
- severity: info
