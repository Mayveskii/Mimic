# Slot: 4eddbe9f0c0a7e9b
## Domain
security/nuclei/info

## Invariant
ASUS AiCloud Panel - Detect

## Context
tags: panel, asus, aicloud, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/asus-aicloud-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['AiCloud</title>'] cond=or
- status part=body values=[200, 401] cond=or

## Embedding
6/v/DSvwBgb27grs/A4JFvcIA/0J/P7z7yP61APSBfX7/RH89vr9/Qz/+f4MBxX//wkuCgIK9AkY+wb//RbHIwwDAeT3EAgAACcTDBLyCP7/E+X+7vL/Cxbw8f35D+vyAe3+e/QJ9QkN9+/1/vwPAQnsDt37/gLu7vQk/P8EDyX9B/r3Bx4VFSfr/f/9CxLn9RP1DOzzBS3xAgYJHgL5CQv08D0AyfoHBfftFPUC8+zrDA4G/9f7FQz+8/AD+tX7+xEG+QfxAeQqEPUK5fn84An39AD6GdsE/xMMAwXx4oH79Qrp7vwGBwYTKATO6AYS6v78CALp9gcEPhANCfX7EOMQCPUQ6APxAvDfFv0TBAv8Av76Ef8L7wL3DBcS+PEW7NLuE/ICIAn4Ewjz8PsJAuwbAAAn3gEY+QoD6/An+pUgIiDl/Rvl8gL5E+T9+x4j+e4W9ftEBfr9/QD/C/H0Bf7+EfP5/Pj6HObvAPAFCAcICvb1AxUW/f/y/QUGDRH3

## Metadata
- source: marked
- severity: info
