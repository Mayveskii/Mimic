# Slot: 6a5f2e73fcde40ab
## Domain
security/nuclei/high

## Invariant
Flexbe Subdomain Takeover

## Context
tags: takeover, flexbe, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/flexbe-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['Domain not configured', 'flexbe.com'] cond=and
- status part=body values=[404] cond=or

## Embedding
9/b1Ax/y9Q/87gXmIvMUEegK7AgI/AH7BAf79AfIBgQK9BYB6vX8DRcD+gIHAxAWAAsd/vgDBwURCewGAhvVFQYPBQ3vFgsE7yIHCgP0BATw+PLz+wj++icOBvgf/d3+AgsTf+8XAvwU+vDtChIL7/voBuET+v/z/gUQ+vUIBhEI+/b97/H2BxnvAhX34fzj9P3zBv8J9i318PELFAf1Bwr37zACwPQO8/vo/QoD+u8FBgUF6eb6Gv8B9fUD+94D6xILAgD6B+AaGPDi4/v+9gj57wMI/+IH+hIADvcG8oUO7/338//t/wgJIfHV8/4c6/T8++IE7w8OLwwG6BYFCN0HEgEDA/3s/gfSEgHn+B4HCgcBHggO9/4cEhMQAPoJBfrzCuv+DgkN8wvv/f0d/vEO+/EjBQcX/QwG5fgO/J4HHxf/Hyzl7wUNC+/3/ggUAQrx6/lBEQT85xL/AuoBEv4CE/n4GvTwAQP6BO8FAg7sG+3yAgv9Eez2+vQACAoE

## Metadata
- source: marked
- severity: high
