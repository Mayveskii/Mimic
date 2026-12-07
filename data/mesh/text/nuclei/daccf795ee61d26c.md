# Slot: daccf795ee61d26c
## Domain
security/nuclei/info

## Invariant
Fiberhome Router - Detect

## Context
tags: tech, fiberhome, router, iot, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/fiberhome-router-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<title>Fiberhome</title>'] cond=or
- word part=body values=['/faviconFH.ico', 'ais_fibre'] cond=or

## Embedding
7+4GDyPjAgz69Bb+AAgQGgEJCvIZCgT7AA0S6gTj+/IDCg7+9ur6Ew78ABf8GRYE/AEcCO3+CgobBxkGBR7IDgQK7vfzChoQ5BsN/h7tBgj+DPr58/P2AQsB6PsGDOTpDvgIf+sJ/gwY/O3uBA0P+Qb4AukIGgoA8fcs9vz5DyEAIvMA+Ab+Ex3nAwP3/ATp7Qb+Dvv3/SDm6/YOHfwCCPvz6yUPtecOAffvDv305/35EQUC/eUFAQUF6fAF+u/w8QUQ8wAOCesbBv4Jz/0G4Ab7/QEK/tvw/R8OCub13oro8QTw6/ED8xEVDPHN8QoL5PANDfTs+QcEPAkR8Ab99OcIEQT1AvrkCwHuE/j6CQwDEBMFBQQF8fkAAhYSAu4q9eX2GesKIAr8DRD07RD8G/AaBOwY5wEU+xAE++4V+ZwPLg3t+RzlAf4CCvkEBRIc/+4HBABAA/z6+RMEAu73C+8H/wP39vX2DNX2CuoA/f8ACgL0DhARBfHZ8vMRBBH7

## Metadata
- source: marked
- severity: info
