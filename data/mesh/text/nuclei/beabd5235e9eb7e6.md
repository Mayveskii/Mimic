# Slot: beabd5235e9eb7e6
## Domain
security/nuclei/info

## Invariant
VIVOTEK Web Console Detect

## Context
tags: tech, vivotex, console, discovery
cwe: 
provenance: nuclei-templates/http/technologies/vivotex-web-console-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>VIVOTEK Web Console</title>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
5gMO+SvwBSP67AH3AxISB/kQBvwMDxDv/hL88gLW9ur/Axv+9+7qBQAF9RoJ/Qv7Cw8WCgEO+gMSCgUNCQ7QFwUCA/T/ChH7+hkQARLuBfv5/fzr9fD7FA4W6vgF++PxDPoAf/YA+gYa/ubwA/8NDQwBBuf8Fg7+9PUp8QcJER3/DAIF7g4IDhjqBv77+QLr6AUEC/QHAiTqC/ELIPPz/gH1/CUU2PcTDfPtFvzy7evzGBULEOv6ExAD+fQLD/jk/QUL7gH2//kkCvoP7g0L3wzo7hELA9D//xUXFvz76YwE+xXl7+/+Bv0SFPrK7gQX4/zs6fPm9xYLJw8M+gf1/e8MGfoRBe/v8f7nGPD9BhQJ/Bj1EfsB6Af6+hkX7vgK8vD9HuoGHxH+DAn09PsL/wMV9/QVAP0dAP//7+4KBJwOIxPu6xDl8/v2A+cCABca+/j3//BBCvYD+P4LDer/9Pn6E/r27/rqCOTuCeYC+/v9APn08wkEGO/77/wHCh32

## Metadata
- source: marked
- severity: info
