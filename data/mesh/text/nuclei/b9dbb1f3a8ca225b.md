# Slot: b9dbb1f3a8ca225b
## Domain
security/nuclei/info

## Invariant
Shopify Detection

## Context
tags: shopify, detect, tech
cwe: 
provenance: nuclei-templates/http/technologies/shopify-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/robots.txt', '{{BaseURL}}/sitemap.xml', '{{BaseURL}}/admin', '{{BaseURL}}/shopify_app', '{{BaseURL}}/shopify_api', '{{BaseURL}}/favicon.ico']

## Gate
- word part=response values=['X-Shopify-Stage', 'Powered by Shopify', 'cdn.shopify.com', 'Shopify Store', 'Shopify Liquid'] cond=or
- status part=body values=[200, 403] cond=or

## Embedding
6+b9CyjwBwb+5Aj//Q4ZDRIEAewWDQP7/A4C6v3YBOscAhgL9+cHAgAC3wT+EBYP5wkWBfcAAgUZEhEICRrWDPcB8vvqCxj86CgOCxzv+AHvBwX16vf6ERH+9P8LAOztBwANf/EVBwwRAeXwAQYA/A3p9+cIDhX++QQp7+wCFCUGEfoH6RAEAgnqCAjxBPnx9g0ABfHv+iXo/PgUL/T/DAT09CYJyAIJCPD2E/L89PT6DRIEC+/vFvr67+8KFwHo+gIJ/AH7//QiDe8B5wcO6v/wAgcI/OP2CB4OCOz+6IMA9g3d3vr3ABgTGP7dAgUG+fn6Afbr5xEENRP4+gAA8+AIDPIC/wLsBv7gEPf5CRQLBQYBE/fz7gEH9g8FAO4V6fbuDOwEJAvxCgnu9AgFBv8VCuwbBfMc+hn49O4b+KICKR3s8xri+vj8C/r69Q4Y9QUFAwZADvn+9/4MEPINDgL8Du8A8vYBCdD5A90IA/0FDPrqBQoLBO70/voKAxXx

## Metadata
- source: marked
- severity: info
