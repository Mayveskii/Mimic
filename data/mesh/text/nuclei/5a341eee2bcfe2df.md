# Slot: 5a341eee2bcfe2df
## Domain
security/nuclei/info

## Invariant
Unitronics PLC - Login Panel

## Context
tags: panel, unitronics, plc, ics, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/unitronics-plc-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Unitronics</title>', 'Logo-Unitronics.svg', 'unitronics.com'] cond=or
- status part=body values=[200] cond=or

## Embedding
7QEc9xAGBvv/9gD4CxMSAO4QDfwM6vbx/hsJ7wbLDQ73+xIDAAAXBwj4/QIU/BnyCQIbDPwU8wkm8v/38xO4ERD6BfD+EgLs+g8UEgbzCAv6E/Xq//35CA74//37AuXaDgT0f/oUBwUOA/f//vUOCBD3C+EMCwwA9P4f9fQMAxIC+fwAByIQDCvwAAoG+w3g5QX1/e8ACCD+8wIAGgMYDwHs+y8Hv/wG9PDwG+369/f/CRUQ+ebyCQT+9fgHAOL64x39+f3w9esbEP4Z8hAK5hP97QUV/t3x/hQOAPwO2YsI/Qzx3fUB8wQeLPHK5AMZ4QP6C/vwAPwMNfoIAQEHB+cSAvMeA+/sB/DeEgQREPf7Awb1G/X29QXvGBMP7eYP9+H3HfoIH/4B/Pj6Bff47vAjBgMi9wQUCPQI9eUiC5YaDR/i8w/v6/YHBfkA8h0X7vcaAQoxFQrz7AsDDfzvEPH4Cu3gAPfXD+/zEgAJ8Aj39/npEggiAecG8fgKFP7p

## Metadata
- source: marked
- severity: info
