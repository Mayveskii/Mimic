# Slot: 72cabbd7cbb68b9b
## Domain
security/nuclei/info

## Invariant
Uwumarket User Name Information - Detect

## Context
tags: osint, osint-business, uwumarket, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/uwumarket.yaml

## Actions
- mimic:http_request method=GET paths=['https://uwumarket.us/collections/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['collection-hero__text-wrapper'] cond=or

## Embedding
8PL8Ai/9Fgv/8wHqCPQVCwIH+PEHAvj0BRgA9P/dBgEMCCMB+/ULDAcC9A0PDw8P8B0cDfIeDvYdC/cEAQi/GO/5/evoDRb76RD6/w7kERXhGgLd6/ICEhr9APL9CfzyABP2evcG8+0a9tX19A8MAP/mAPsM9Qf49P4e/u4RGQ7+HAT67wz8DhPn+gUIBf7k8RYGCO/yARrk8OoFLAcKAQPqAh/4vv0aFe34C/sECwb9Ev0D9/nx6fYC8QEYBeX29Q0ACP32BfAhG/ACAggD+hLr+hDwC+7y+g4V/fgL4oH59QvT5gIDCRIXF+rkDQwG7goG9QXy9AD/ORH8+QXv9+sOD+8MEfL6+A/1EP0Q8AkGDRMZHujy7v0DCAz//vn+8OnyE+73IwL2AfkE7vn7+fYlCQYbFvkLAA7+9/MZ9ZMCDyH+6R3r9fULA//y8h8Q/AEXEv5BEf4D/xb9Cf79BPEEHQHx+wzu8s7zB+QH//8IBO/jCRYD++729P8V/wTt

## Metadata
- source: marked
- severity: info
