# Slot: aac2d5badd95367c
## Domain
security/nuclei/info

## Invariant
WonderCMS Detect

## Context
tags: tech, wondercms, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wondercms-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Set-Cookie: wondercms_'] cond=or
- word part=body values=['Powered by WonderCMS', 'https://www.wondercms.com'] cond=and

## Embedding
5QP+ByT1Bgbz8g33BRIKDgUMBfELBgv0+RH78QHSBukDABIM9vD+Dgr88wT5BA8F+gUVAvEQ+Q8ZBQoI/hPQCgEA9/X5ChEI7hwHDhDx9ffyBwHw9/fyFQwF7fYHDOn3B/7/f+4I9gcN/ennCwAQ+QHy/+EOEf/85QEj6fkFBR39CPsA8QUACBvpAgT3BgTy7Aj1Cfb0BRzx+wIJHf0BEgcG8zEM0AEKDff4GAbz7/PxCBIEBfQFDQT99+4ABffw/gYJ6QL8AfARA/IP5QIP7wn6AfgS/dcACgoWAO7665P38Ant6Af7CA0MD/fK+P8E8AH9CwXr8QoBLRMBAAX6AeMDFfIOAf7rAvHkFf/6CxQDCAzqBvYE5foCAgkM/PcQ5vj4GuYLHwf5CRL88foCBAwLBPoU+fwV9Q/+APse/qoVFxPr9SDo+QT+A/D+9hUQ8fv/Awc/Dvb/9g0MCvoIAPv/Hev9+gn7EeXvCu8M+AEFBP/uAhMJEPD6/wECDBjs

## Metadata
- source: marked
- severity: info
