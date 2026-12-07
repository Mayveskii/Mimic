# Slot: db9857c6d7aebea3
## Domain
security/nuclei/info

## Invariant
trend micro phishing Detection

## Context
tags: phishing, trend-micro, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/trend-micro-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Trend Micro (UK) | Internet Security Antivirus - PC &amp; Mac'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"trendmicro.com")'] cond=or

## Embedding
7v75BCb0B/r09Qj3AgoMEAz9B/YOEgcA+Q/58vHLBP4I+w/+/vP/EQv9/fXuDQ0UAgYWCeogEP4fAgIM+RzLCvcJAP/uBhgA3x8BBRH58BHwF/3h8ebsERn7A/sG9PrwEgT6f/cQBPIZ8Org/gQK8g/r898UFwr0+gMi/f0EAycKDukS4//6BALn/gX7BAfq8yELCPr1CR7f9/YEIQD7Avj2AzsXvwUCFO34IgX67e0BDggQ/P/4F/v8+v4XG+Hn6ggN7BT+DfUMEPj/4/QR1QoC7v8B+erl9QgMAvH/4IEC9/ry3f30BxEQF/TSBQ8J5BAD//b15AIEMxf67PzyBuUTBwMAAPv3//zhAvX/+gYXCP8KHQD/7/YM/xn9+OcX9d/vHPIGPBH0Aw8E4PgCBPcbCe4a/fgm8Qz5/+YM/pwUJxfx7CHf+f8IEQQMBg0U9/4Q/ANADP7zARYM/Pft9QMFH/UD+QsCBdn/FO4V/QEJ+v76EBAR/P3x9fwOAP35

## Metadata
- source: marked
- severity: info
