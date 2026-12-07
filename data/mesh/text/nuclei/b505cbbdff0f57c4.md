# Slot: b505cbbdff0f57c4
## Domain
security/nuclei/info

## Invariant
Anthropic phishing Detection

## Context
tags: phishing, anthropic, claude, ai, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/anthropic-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Anthropic', '<title>Home \\ Anthropic'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"anthropic.com")', '!contains(host,"claude.ai")'] cond=or

## Embedding
7APtCBvqGf/89An3/RQOGf4JC/wFBPzq7h3u7fLSBfsH+BYF+f4BFAPx+/gBCw8C6AMMHvQrEvMZEwsI/xfZEgEK5+j6BQ4E8hACF//v+AX0FPrn/O37DwUABvkE9QH3CPYAf/IAEP8T6u3x9QES+xr4/fAYG/jr8/siCfb/ECgTEQn3//sPDPnyAAAADPrv9xERC+70BRft//gKHQLr///wADoS0v0DDAcBEvMD6OL0DggI9e/5CPr35vYgDujz9AcL+gkACwQNDf3x9fAU4QYF8gDzDfMCA/USBun36YTt8/L56AT0BBQaF/7q/hwD8gEE8/zs5ffuQBv39O8GCNgB+Ab5/vX+9u3u/QP/5QoIGvoFGPYC4e0OChf5+vAb9OX0FwIDNwXxDwED8AoQDwEWBfwU/+808w8G++gcCJwGJBP9/R7nBvf4A/3/CwgL7vcU6f1MDd79/Avx8vT6+vEBFgUBCfv4COcIDPIKGgQWAusGAAYMCvb+8gL//Pr7

## Metadata
- source: marked
- severity: info
