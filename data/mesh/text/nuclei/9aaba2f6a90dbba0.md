# Slot: 9aaba2f6a90dbba0
## Domain
security/nuclei/info

## Invariant
MicroStrategy Instances Detection Template

## Context
tags: microstrategy, panel, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/microstrategy-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/{{path}}']

## Gate
- dsl part=body values=['contains(body, "MicroStrategy, Incorporated.")', 'contains(body, "microstrategy.servletName")', 'contains(body, "mstrHiddenInput")'] cond=or

## Embedding
7P0CBhn+AwP16AX0CxMDEgMKBvQNAQv2/xD/6wvLBwf/BBkO9Pf3CwcN/P7+CA0I9AUZCPEGBAgbAfz+BRjHEQ4OBPrsDRMH7R0W+xvu+f74DwD/9O3xERr99P0M/uvqCvsJf/oPBA0dA+foA/0G/wnz/doKDgf85v8p9/wB/yoRBvkP+Q79/BvyCQDzAgHt4BP+DPTwASHm+PsHEfsCCAH98C0Nv/8LF/ADGQYA8PXzCwcNAeb2EP79/vII+OX3+QgA8RH5/+kZCvcV5PYM6Av0+/cBCubrCBQRBvn264r36Anh6QsA+wkUFvjX+/sL7Pz6DPz28wcIOAsDBvwB9uQFCfYR//X1A/roBQb4CAYH//oBBv0D4QgG/xkH9+EY8d36FuwMJQr+AQH+9PL8BfoeCu4W+AcgABAC6/YR+KAZHCDnACblAwANCvkG/xod9PLzCAE/BgEA+QEBCun0CPMFF/XxA/v8D+j3D+gD+PX79wzwAP8S/fL18/YLBg7u

## Metadata
- source: marked
- severity: info
