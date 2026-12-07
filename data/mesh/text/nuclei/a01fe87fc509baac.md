# Slot: a01fe87fc509baac
## Domain
security/nuclei/info

## Invariant
Whatsup Gold Login Panel - Detect

## Context
tags: panel, whatsup-gold, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/whatsup-gold-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/NmConsole', '{{BaseURL}}']

## Gate
- word part=body values=['<title>WhatsUp Gold</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6wEIBh4CDAXy7wr3AhcUEOoT8PsOBAbtARn35v/VAfTz+RIF7PgEAhMO+/0DAhf9/fcrEP0U+hD88PcN9SDGFQkG+Pr2GgT46BoVBRbqDv71E/T9A/AHAxry+/UG/uriEwD5fPcNAP8KAPYBAvgJ/gjcCef6FgYE7OgX3wIPCBP2G/js/R4LDCn6Ev//DBDm5APsCff0AyrkBf8ADvkCDArzACAO0vX3/+jsGfYC9u75CwcK/+XpGAcB7f4M9+L05gEFA/725ekgFPgU7wcD9gXs7hD+DdzxAxMJC/3144EEAgzv6PwIAwkPKv7Y/g0U3hIBAf3++gAUOx8J/fvw/OsQDe4W8P7uB/XfDAcW+w8IDwgCHvkF8QTnDBYU+vYS5Nv3Fun5Egb7Agr69vANC/YU/vYp+/0X+wgF5/cNB5QZHBro7Qvw5/ILEf8M7RkS+PIMBwRAEg76APkJAgLnEPMDE/r67fPkEvL1EN0DC/cCDvfzAgwVA/P+AvQaDQjx

## Metadata
- source: marked
- severity: info
