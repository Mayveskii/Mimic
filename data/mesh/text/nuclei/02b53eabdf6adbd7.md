# Slot: 02b53eabdf6adbd7
## Domain
security/nuclei/info

## Invariant
duckduckgo phishing Detection

## Context
tags: phishing, duckduckgo, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/duckduckgo-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['DuckDuckGo — Privacy, simplified.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"duckduckgo.com")'] cond=or

## Embedding
8O7rAynvFv/18PzxAAgLEgj9BPcIAgP9+Rr85fzZAe4C+xgDBAAPFQ7+9vUGDQwA/wEaE+4fFgAMCgYFAiHXDwQW+fP3ChMB8BkBEAn/7gjvHv7r++L9DA79BAYL+Ab+Df36c+wB+u0X9unpAQIQ9A3x9O0MHwPy/AkkAPoEBiUKE/MH7wYFCxDzAAkFCwz17gkLCuf1AhTo9vn9GwX9//n5AigZygUHC+7tEfT65er3Fw8J7fDuAwP2+fMZFuLm6gQD7gwEFfkQEQH12v0S0gwH8gv+/+zx+RYLCPcC6IH37//w3P3yDhELCvDW/hIM5hEE8fzv5/f3Mx8K7gj7COYSEQQQCfjq+fvkAgEE7goUCgEJF/0D6/IEDBQA9fIK/NvzFQD+Lwv3Bg8F4PsKAvQeCO8ZAvws8QT5++AaD6QKIhUD+CbX+/T+A/gG+BUS7PwP/AA9D/L1ABUR+e7w/AEHIfUF9vwB/t7/C/EQ+gkM/uT8ABgPDf389Pv8BgHs

## Metadata
- source: marked
- severity: info
