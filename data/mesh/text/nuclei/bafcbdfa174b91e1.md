# Slot: bafcbdfa174b91e1
## Domain
security/nuclei/info

## Invariant
PNPM Lock Yaml File Disclosure

## Context
tags: exposure, files, node, npm, pnpm, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/pnpm-lock.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/pnpm-lock.yaml']

## Gate
- word part=body values=['lockfileVersion:', 'specifiers:', 'packages:'] cond=and
- status part=body values=[200] cond=or

## Embedding
9u0B+ij8+PTl9wP4C/4HEP8WB/0BBQf6CQH5BvnM+uP6+BUP6uUHBQAT9PwIBwjwCO4GD/sNAvUfE/sL8RvTFgQF+/H7Cv0G7CMO8gTx7gnzDAX08wICAwMQ8PAAEO8GFwPrf/QD+AsXDP7rAwgn8RPkC+sMF/IOAwUYAAMB+xQRBOoCBgME+/7oHeH1+/3tBSD1Ffv48hva6fn7B/wAGv7nACf92vULAuzrCRTh9vAD+Qv2+Nb/EvMI7vgA9/gG/wHx+gEBBeUaFfgL2wjy9Q8X8gP59+EIAiYVEALu9YkJ6QHxAAH07PUgFezZA/cJ9ggV+ujp/Q3zLxDz+QL+994GAeomBv8IC/rWDe/yExD1FxwPBfXs8AkEGREBBfcO9/v/D/kBLQ70CRjwB/P0EhIIEPQV+xYbFu8E7/UY+pIACxj4ABLr7AcIH/v/+QYPDw7/CBBI/Pz++yMJEPoK9A32/fP3Ef3uBt/6BtsHCQ73Cg72CBgIA/P4+BAFDPrz

## Metadata
- source: marked
- severity: info
