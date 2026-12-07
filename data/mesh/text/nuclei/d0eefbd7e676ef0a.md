# Slot: d0eefbd7e676ef0a
## Domain
security/nuclei/high

## Invariant
Meteor subdomain takeover

## Context
tags: takeover, meteor, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/meteor-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=["404 Not Found: No applications registered for host '"] cond=or

## Embedding
4/PrAR7tAgXs7vj1Gg8FH+gE8wwC/gH+ABjt6wHJDPP87g4E3gLyEjEC9P/9/wcIAAsXAOICBAsFAfUI/xjQCwgK/QDqCRQV/iQID/fuAPbqAvT4AxD4DigH/fklBeoAAf8Kf/ERAfwTBu3fFg0I9QnhGOQL/fTyA/oWBvgMDRkFB/8F7OH3DAbwBRIB7QL0/Qf1Bv4E+yfr+egHDQkH+Qn57i38yPcN8PDd/QEBBu0CCAoU7vD9Jf3u7AMB/uYF+BH2/gT7CuQgF+/83wcM+/v17AIDDer1EhAHFP8N9pIN4/P15gj0/wELDADa8QAT+fb+9eL98A4DNxMN7hIAFecKDgT8//fjBQHXGfvgARcEEhQPEwwK6AQQEg4S6ewV/P3yE+f0CgQH+xrq//8Z+PL8BeYi9AYK7f4X4/0H/psIHg3+EiX88PsTB/UDAgoN+P/78gBKGgQB8Rj3BeL8FAX2F/0AF/XoDRP/CewFARHwDvznAAL/Du8ECAQMDAT6

## Metadata
- source: marked
- severity: high
