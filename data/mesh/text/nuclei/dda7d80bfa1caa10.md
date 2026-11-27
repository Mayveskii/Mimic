# Slot: dda7d80bfa1caa10
## Domain
security/nuclei/info

## Invariant
ACTi Video Monitoring Panel - Detection

## Context
tags: acti, panel, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/acti-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cgi-bin/videoconfiguration.cgi']

## Gate
- word part=body values=['Web Configurator', 'ACTi'] cond=and
- status part=body values=[200] cond=or

## Embedding
5QUNCioHHPv9/v3u+RkSBAMHBvwF/RnyBBb66wHJ+/kG+hQG/AH6CxAL/vIJACz7AQ0mAg0Q7fwZ/gH9Dxy/Cf8KCPjxC/j1+hcQ+xnw/PT4Cvrs+vIABRwF7f71B+ndD/32f/gEBAgN+Of7/AAYAgfvC90AF/oC9vIz1fIBDx8KCP/6ASEMDSLs//f8CRXj9xX7EPvyCTDlCPn6GfQCB/nb+zIWyQMBAPj0E/z76unyDQUCAdf8EAn/8wMVDt327RwJ9/313/AkBf0S6P315An9+QoN/NHxAhIKC//z5YPx+BTj7P0GDQgVJQTQ/AUS6vT+BvTs/QwRPREZDP7/AfIKBfUZ7ubq/PbaD/kPAAjxHP0HC/798Pr2BQoXCOUa/ObrEfUBLQHgCv/u8gILB/kU/vwg8AMQ+BT55uMXCZIRGw3i7xnk9/37DvsL6ioaBPMC+fc8Bgb1AAYJ/vrpFAIBDwny6QD2Cu7uCvcL8PIN+/bsFgcTBwP///IPGgfy

## Metadata
- source: marked
- severity: info
