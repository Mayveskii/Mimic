# Slot: fc3e83d2b1afc75b
## Domain
security/nuclei/info

## Invariant
Hatchet - Detect

## Context
tags: tech, hatchet, workflow, orchestration, automation, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/hatchet-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "<title>Hatchet</title>")', 'contains(body, "Write workflows as code. Scale with Hatchet.")'] cond=and

## Embedding
7gL++Sb6FA730Qr29QEPAfUIB+8KBgz1BSEE7vzY/vECBRYS9u32AQQA8ADvFBAD6goYCu8F/gIJCRf5BBbSFQEJ8/X1BRAL8RwQ8R7uBv0BCPv89f7zCxoL7/8CD+70AfIAe+0S+g8UBuLwCQMRAAvjB+YDDgYJ8gUl+f8EHSD9DP4M7QgCDhDo8fj2+w/l8BXyB/zo8h/q9AIKG/n2EO7y7SINwfQC//LtCgby+fnyERYRB+gUGAYE/PEOA/H5+QcI9RIFAfUbDAAM7gME3gn1AfQADN3yAhcSDOT37oH2/gTw8vv6/P8NHv7PDf7/7QD/DfTs9/8IMgQU/QQAAvEIFvsW+wLo//jnDvH5BAQNAg/5AvMD5QX3/R8W8Pke6/PwDd8KLgv2DA757/0A9PUVBvIj8gMg+hL8+fMWBZwQLxLs9RXf/vr4BPYG9Bgg9Pn+AwdEBwAEAg4UC/n6CPP0EwT99wzxA+ry/eoB7/kFEfPzAwkIDPPnAQT/DCP9

## Metadata
- source: marked
- severity: info
