# Slot: cfeec934f02c3cc2
## Domain
security/nuclei/high

## Invariant
Strikingly Takeover Detection

## Context
tags: takeover, strikingly, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/strikingly-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=["But if you're looking to build your own website", "you've come to the right place."] cond=and

## Embedding
7fftDRzsBAf27APvCgACFfgA7wP9/AMCDAsB8gTCBQIT+B0C9fv+BhcC+QL6DwgV9wwT+fEBCv8ZBQcFBhPdAAD3E/39GhUB6RcY/Az1/gPp/vX2+Ab1DhoF/fQYBOP2CwQMf94H/vYbAubjAvwQ9ALaGu4Y//rsBQQa8vEIABkQ+fYC3vj7Awvw+wv47wnv7RLxAPvuACbs+esKEgP8Bf7z7jD/xf0H+vn4BwEG8fP6BQER9ev5Fwb9+vkPBOcE8Qv2Agz/+/oMCfT19wAG9gH47QL/CeDy/BQLBvAI8IUB9AP35AfwDQwIH/ja/wUM+/QFBPv28AEYMhMI7f4E/e0PCgMLBP3q+frcFf3xABIHIBcGDRH94AkSDg4OA98QC/PxC+oBFP/1BxftCfYKBgEC+uAbAAkb+gkG+O4R/5oEEhjzFyzm7wUBDP/1AQIYBPQF9fZIDgP8+gL5/f7yCgP1HAQHB/fzD/bzEfcPAAn8F/nw/hf/COsBA/wNDgv8

## Metadata
- source: marked
- severity: high
