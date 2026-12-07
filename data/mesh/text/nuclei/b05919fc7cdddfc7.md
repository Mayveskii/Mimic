# Slot: b05919fc7cdddfc7
## Domain
security/nuclei/low

## Invariant
AEM DefaultGetServlet

## Context
tags: aem, adobe, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/aem/aem-default-get-servlet.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['jcr:createdBy'] cond=and

## Embedding
6/D8+yT8+BH29w3qDA0ODgESAAETBAny8RcE5wDP+O4DBgYB7vwI/xL85QcJBBIGBvMXDvwHC/wFAvAA7BjRJvvy/wnwBvH17RsOBhb9AQD1Be33AgEDCCv++/PvCOkLGfz1f/75Ae8K9+32GwMEARzqDOv6A/4HEvsIBw33/RgH+vT98vIFEhDvF/P5EfME6wz6BPf+9g/2DQcGDQ/u8A35+ioC6P4D/ALvEgnoDPYJ+/4J/PL2Fxb1/fP9BfX6DfsZAgn5E+0qGwD/6hPt5wMI6wYC8NcGBQ4dBQAK8YkK4PTo+P//+A8PFeboBv0E/OoW9O71+BAFJw0P2/8AD+cNAPsMF/gC7gnuDObwAQQA+QX5DhIL7vAOARUOAecS6v37F+X3FBf/9QsC8fb98gwQ8/kW6AYKAP30/Poh86gAIg/x+xPWAP79/On6FxYNBwPxA/sxC+sE8g0S/P0FIAYF/Pbr/AIDGPL9/ewC/wb/AvMIBhMQD/b38BX1FP0D

## Metadata
- source: marked
- severity: low
