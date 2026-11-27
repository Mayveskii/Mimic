# Slot: 591fcbfcddc5fbaa
## Domain
security/nuclei/info

## Invariant
Aerohive NetConfig UI

## Context
tags: panel, tech, hiveos, aerohive, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/aerohive-netconfig-ui.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.php5']

## Gate
- word part=body values=['<title>Aerohive NetConfig UI</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7P0MBBkBAgTl6/flBxAQFgIHA/gcDxL/9xYC7gbQAfP6BgkGB+0BCgH+9AUCGBP+AAYR+fgQBQ4HA//9CAfQEQoJAuz3AA8F+BsLCQftDvEMA/f7+/cGCwX79Pn/A/ABCQL6f/YMAAgdB/f0AAcP/x74/eT7AwMA7ggf9AkLBhQBAwYLCBESAhn1AAUABQTs5BvlB/78/g/w+PcOExL3EP/3+SQTyAUNCQLrGvXz/vXzBwwR+uLrDwzx6un099wA9BoC8RX29/8fBgQJ4/P63Av38QsAG+sJDA4KDvzy4Yv+5vff8/cKCAUQGPLi9PcX6eQBAvHr9vz+OAQT+RoOAOr8CfMX/Pr1BPjcD/4GBQDw+xwBCgoH4f/9BRUY+/EM9/D6Fej/DfsFD/v19wsCC+UlCPIcBPMQ/f72+fseA50WHx/g8RbyBvD+D//2AyUK8voLB/Y0DfoK9g76HwDrCfT1Afz17/vkD/YG+OMBCf76/hHtAwoGBer6/fkICvn6

## Metadata
- source: marked
- severity: info
