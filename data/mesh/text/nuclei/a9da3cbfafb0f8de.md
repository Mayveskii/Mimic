# Slot: a9da3cbfafb0f8de
## Domain
security/nuclei/info

## Invariant
Refsheet User Name Information - Detect

## Context
tags: osint, osint-hobby, refsheet, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/refsheet.yaml

## Actions
- mimic:http_request method=GET paths=['https://refsheet.net/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['og:title'] cond=or

## Embedding
4wL79h/6EBH88QXrCgUMAvkJ/uYKEQL7+xLm9PjSABH8/RMB+f4BFhL4DRcOGA0F+hMRBPsaCAEaEAUN8BDIGfb+9+PwBQkL9hoH9wrxDgTYDvrm+e4CFxoC9f0KCuvzFQnvf+757v4L9ezy+vUQ/P/sAvAK7wnk/wMY/f4QCxP0Hw4N8v4HGxvp/vwRCQTz6A/1CfPw/xLtA+37IgADDwX07xn9yO8bHe/w/gkDBQH5DhQS/vP+6QMK4/cVE+gA+QkE9QAIBvElDAAVAAAC6Bro8wn5Aej5/AgXAvv/6YIFAAjh3wf/+wkHGNzUAwUK6/wCA/fl//r7MgQB/wD2+ugHF+cBEPv9/AvuBfP54hIDAxEJFgD88AD/BxUD7uoP9+vvGeUPIgHxEAUH7A738fwj+gATA/Yc9xH7/PUb/Y0LExr7ABru//EQCvT//hoW9gAJ/vhCDAcCCg8HDv/uBgABH/jxAwXs+9ICBun7BAQDBATlAhUF/wH7+AMRCQfr

## Metadata
- source: marked
- severity: info
