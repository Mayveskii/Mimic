# Slot: df63d7ba898f9aec
## Domain
security/nuclei/info

## Invariant
Celebrus - Detect

## Context
tags: tech, celebrus, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/celebrus-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(to_lower(body), "content=\\"celebrus technologies ltd", "<title>celebrus")'] cond=and

## Embedding
6/r9+SfjAA/38wzx/gIJBwgOBfIEDg/19hMD5//UBPgH/hIF9+4DBBMA+///GBAJ+AQYDPMH+g4bDQP6/hnRC/sN9vP8DBX+9x4UARfp8/j3FvcD7vUBEhIM7/gLBuXoC/kIf+cF/Asb/ebnAwMT+gz2AuML/QD/5wEl8QX8DiIEEfoB6gYBExLm/QT7+gXx6QkBDuv2+xrw/QICGf3yFAD8+C8L2PoFC+70FP727v/2ChYEBu36GQEI8O0HBfEABAX87Ab8/PoeBvYT8gMC6A/6C/gM/dgBAgoPBvbz44n98Anu+/39AwgQDPDE/AkQ5/4CBPnj/gz6KBUBAwEG/OgFD/cOBgHyAPHqEPX/Dw4GBQ/tCgDz5/v7/BcG9fwR6u7vFOwPKgbqERT88gUBC/cUAfcPAgES9BL3+fsQ/6IOKhbwARvf+QX4/vcG+REe7vAF/QU4BPf1AAcFGPYD+AD5G/EF8QMBD+HqB+4EC/32DP3yCBAHCvb4+wX8ACL5

## Metadata
- source: marked
- severity: info
