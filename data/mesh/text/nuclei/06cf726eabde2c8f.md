# Slot: 06cf726eabde2c8f
## Domain
security/nuclei/info

## Invariant
brave phishing Detection

## Context
tags: phishing, brave, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/brave-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Brave Browser Download | Brave'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"brave.com")'] cond=or

## Embedding
3/zzEizoFwwC6ADzBAEVIAj5A/8N9xHuCxf19vPOC/AM/B4H7/wHFAn9+/39AA/5/QEZBOkhDvAdBwUT+BzWE/wI5+3/BRAG6xUOFQQB+Qn2DPzy8OL1Eg8C+gT/BP/rEPT6f+UMBe4d9+7r/vkY6QTo+OQLDPLs+/0m+vYHASn8CvUA7QD5FPzo+wUOBA3y+gsUDvnt/BjZ9/AAHxD6A/jsCC0MwQUSDe/3EPwF5On/Cw8N8/EF/QLu9/sJEeLq7QX78wsOGQEQBgME6/4d3QMH9gsNAe7+/AsUBPgA7YXy9AX02fruDhQVEf7jABUG3gMR9fr05PIGMSHw9PYDFOIMCf0R/fj1+P/aCfr/8QcSEQIGEvcG5vMIDRT88u0V+eP7Gu/sLw/y+hv76AoLBgcKCe8UFAcs8v4BAd4TDaIFHRj17iPW9wUHCwAD/gkR7fcK+PZHDe7v/hX++ffn+xP2GfARCAX9BPT8CfsPC/77+/P5AxMNCvv5BgAPEwL4

## Metadata
- source: marked
- severity: info
