# Slot: ae28afa8e8b5f8ba
## Domain
security/nuclei/info

## Invariant
Zimbra Panel - Detect

## Context
tags: edb, panel, zimbra, synacor, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/zimbra-web-client.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/zimbraAdmin/']

## Gate
- word part=body values=['<title>Zimbra Administration</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
3xL3CQz3CRD6+RL2/h38FPcQAf8PEQz5Bhzr8wrGC/n/Bxb47PT7+QUG7Aj4/hcFAP4W+wQU7QwK/vkX+g/MGhAI9ub/CBH/+A4KChvsCvr+9fjxBwH3Dxr28AEIDOr1CvTzfwEH8QIH9fkEBAQQ5Q/e//ECDgLr5vQs+/wFAxwGB/f/ByD1GSwC/e8LBA3l4gjr+OLv/SLyBgYJIfUFBQkG/jsB0/4RB/L7Evr6+fLqIRAGAPnyGPwB7PAN+eD99R4U9gH69+UdH/sr+PL77A73AQsSD+gABBkPCf3p34n89xLi8QXwBfcGG/nT6gUU3/f3AwDxDQ4BMxMCBAYDDe3/APoU/vgC8/jZDxEGAwv6DwcMD/IF5gDo7wkQ8u0R9PDxGu4JFgH5Agj77vgJ+AAQ/QUUAAsU9g7+8v0j9ZQaAQnnCRro9O7//u//ACUe9vcC+P1LFv/uAPz5BfoA/vfxHQD08vrtDdj0DOjnGP3/BfXoBhcLAvz5EfoLEP32

## Metadata
- source: marked
- severity: info
