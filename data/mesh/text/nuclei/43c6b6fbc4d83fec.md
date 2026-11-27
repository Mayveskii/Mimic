# Slot: 43c6b6fbc4d83fec
## Domain
security/nuclei/info

## Invariant
Grammarly phishing Detection

## Context
tags: phishing, grammarly, writing, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/grammarly-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Grammarly: Free AI Writing Assistant'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"grammarly.com")'] cond=or

## Embedding
8e/4/xHpCf/94fz/BwYTEgH89/cXBQDx/BXv+PPQAvoH/xAP/PoRDBT3+v8DCQ4EABEEDvoaE/cPCQL/+h3LDv0G//T3GBPx6CQRDwLu/wb3BQHx8O7oCw7++/gFB/ftCAD3eOsBEeYa+PfrB/kP+BHmBfEhDfXo/vsVBAAE/CYSEPoE8AIDBgjoEfcBAf4B9xQAAu37/xjw6QD9KfUF+Pbx/C0U1foLD/gDEPEF3+37Ew4X8vb0Ef7z/+0YEejw8fwCBxr5A/kLGfUD8vkW6/8I7QUEAd3y9BAPA/QA5IH1DPn/1P72CA4JCfPmAhUF5xMJ//384foCORcW3wIABN4RCP7//O74/Pbm+gL+6voeEwYGFfsG4fkJCBoJAuQS++XqBfr1KQH1Bhzu9f0ABQMbAO8XAf8h/AUH/+kRC5sLHRgCAh7c9QUDDvb99Akg9gEJAP08D/H2CQwI+PLn9xP9E/oB+vv6COP+CwkX/AwEDfz5DxQCD/f++/L9DgTw

## Metadata
- source: marked
- severity: info
