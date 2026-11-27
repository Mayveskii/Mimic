# Slot: 1bc433ffd1cbea73
## Domain
security/nuclei/info

## Invariant
OvenMediaEngine - Detect

## Context
tags: ovenmediaengine, tech, detect, streaming, webrtc
cwe: 
provenance: nuclei-templates/http/technologies/ovenmediaengine-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>OvenMediaEngine Enterprise</title>', 'content="OvenStudio"'] cond=and
- status part=body values=[200] cond=or

## Embedding
5/71/yD2/Avy8ATp+xkTBgwSDOwVAA74/gz67PvY/OMD8xT2+/byAQIF6/8EEAoL/QQSBAAL/P8aFRH/8RzQFAIK9vj4FAoE8RcK/Rf47vv1BP/x8vT+EBT/5AELC+3oC/MGf/X7BggV/eb3CPoJCP7zDu4MAhD+8gIk7AX4GiH+FP8I9xQEFRPh9QDx+Q/o8AwEDu73Bx3lBgIEDfkABwHt/iEG0vIL+/PvGQHz6vDxEA8KC+gIFgn+8+sOFfL6Bg0PAgr59+8f/e8I7f/36gv05/UKAOHzDSEWCAD66ZD7Awrp3vj1CQoXFvzQ/PIP6gIL/fro6h4NLA0Q9vz99eIOEgYX+vTrAvnhFv73AwkGDg36HP8B6AL//hIO9fcT9PTqDukMJQcACREG7QgF/wgUDvMM8P4PABAF+PAL9qINKBXw7Qjs9QXzAfMN+goX9vQLAftDAPf1+AAQDeMJBfcCDvz48f/yEenn/v4A//kKEQDyBAYUBPb5CfcOCyX4

## Metadata
- source: marked
- severity: info
