# Slot: fe7f8f93a2e9caeb
## Domain
security/nuclei/high

## Invariant
GeoServer - XML External Entity Injection

## Context
tags: cve, cve2025, geoserver, xxe, wms, vkev, kev, vuln
cwe: CWE-611
provenance: nuclei-templates/http/cves/2025/CVE-2025-58360.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/geoserver/wfs?service=WMS&request=GetMap', '{{BaseURL}}/wfs?service=WMS&request=GetMap']

## Gate
- word part=body values=['ServiceException', 'java.io.FileNotFoundException'] cond=and
- status part=body values=[200] cond=or

## Embedding
/OYA8yTi9gj9AQ3wEvIEAvQLA/MR+Afq4xH88PXP/Of9A+4I7vr6Bg4L8Qr68/8B8/sN9PQhB/8QD/kLBQjWIvIFAPH8Cf4J8iIPEvkECADmEAz6/wzyBTcU8ukU+/MCFfv5f+0J/f8ZCPPOBQQEAPjo9vUEDvP2+fcTBBkFBRYHGvQE3BIICxL2Efv1/vP/+h34AgH0BC7TF/cSC/r0CBD9BTkByuMiD/EECALx/vDyEv3/9wf4Hf3v7gj+/Pr7AQ4VAukQGdc3DfYY7fsA8AH58w8R9PYM9hYQCe3+9o709fHr/AQE9gQRDu7OAv4Y9gQF+Or2EA8QLggA6QEaC+AGAQMdAPf8CALWIOv6/h/7/QQMCBbr9/v7AxTs7NYO8w7yIOz1L/n2AAnpCQkIAfoRBvcZ6gMXAffw7foS654IEQb2+Pvp3/kJDwf47hoF8h3kAQQ9GvUB+xUFDvcGFAsIBAAADP39DAYM/vML9PcFEfz6BP0ICf/mBgv1BQb+

## Metadata
- source: marked
- severity: high
