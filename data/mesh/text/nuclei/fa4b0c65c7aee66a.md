# Slot: fa4b0c65c7aee66a
## Domain
security/nuclei/low

## Invariant
Global Traffic Statistics Exposure

## Context
tags: misconfig, global, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/global-traffic-statistics.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Global Traffic Statistics', 'Listening on'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
A+/7ACnvAQT69QL/Fgn4E/r6C/MU9yHv+Q8F+wTN7vL8APH99fMCCQkH9QYDCP4E9AEbAvYRA/4pDf8K/xfNDAX/BwHtDfIB8CUjCAsCBAcQFPLw/u/8BRD58PgND/gDDvsBf/QKAh4IAvH2AxAU7RDoC+gTAw0Q+e4U+QUDBxYH/P7/7wf4+Rn5Cf0P+PXl+y3rCP7q9hTx/fYGIAsAAQL37DQG4vUNA+71A/j+Cvb+HAYBA+zxGwP56AT7C+vs6wX/BgX5BOEiB/z12Abv6Pz9+P7/AvL8+xEbA+/v7YTp+wrw9P8QBxAVHPTfBff58/UJB/zq9xgCNf/55Qn6CfMIBQcW9PX4/vzlF/LyCv7zBAsKFBX86gf2DhIOEuYE//HiEvjyOAPzBQvr/ev9EgAAAwYfBAYSBvPv9+kR+J34FA3u8hzqA/cAGgH4BAwACv4N/gVCAgYJ7RMM+/8BCfn59vr+BfoCGP//DdwL7A36DPj6DQkHAt0ABQX39v3y

## Metadata
- source: marked
- severity: low
