# Slot: ef38ba84fd0eb8d2
## Domain
security/nuclei/medium

## Invariant
WordPress Attitude 1.1.1 - Open Redirect

## Context
tags: wordpress, wp-theme, redirect, vuln
cwe: CWE-601
provenance: nuclei-templates/http/vulnerabilities/wordpress/attitude-theme-open-redirect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/themes/Attitude/go.php?https://interact.sh/']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh.*$'] cond=or

## Embedding
A+gCAAoPCAj66gYRAhcFAvka5gAX+wkK8gr77AXdAPD7+Qcg5vvyDwv4BQP6ARoZ/v4W/e0QFfcU+/ASGPvGGPcDBALhAPcEDgMVBwnvE/8DGujjEO/+CRf89NMb+e31EP/1f+MM+gIu//z8ChIR7g7ZDOb7Ag32+PclAf0ADCoTEfPt//oBBhL4BAztAPHl6BnqDwoL+yT6+/EXDQ0NBv/98Bj9wg0K8ggC9wT1Ef0RBA8SBPgDFPoF9vYd/ejX5gAM6fYUC/MK/PgN3wwL9PTm6gP5/ur0ARMjCucTBoP59AXy4wn9Fg4hDP36HPv++fYHAvbm4Bb9KycE6f33EsgdD/X8EQABDwDiEfnpAg4bBfUGGQ745P/9BQ3+GuQJ9wb1LfLlIxHyEPjoAvj8Dv8NC94G7+EzC/zs9fYLApn+ABvlEhvQ5PTwGPUAAg4Q9gXp/Q86Fv3y+AwG7QD3BgcR///oDv7dFgAA/ukNExAE+wznBQcM+eTv6AQPIfr2

## Metadata
- source: marked
- severity: medium
