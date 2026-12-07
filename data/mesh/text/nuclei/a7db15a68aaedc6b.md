# Slot: a7db15a68aaedc6b
## Domain
security/nuclei/info

## Invariant
Freelancer User Name Information - Detect

## Context
tags: osint, osint-business, freelancer, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/freelancer.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.freelancer.com/u/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['> joined'] cond=or

## Embedding
6vj49Cj1GQEE8Ab5BgwKBwMJ/fAJCP74BBnu8Pzd+wADAxwI8AgGAw/2/BT/EBkN8AwW9PsaBvcOFwEI+wrFH+gJ9urfABgJ6RIEABH2EwrxFwLx6/UEDiL77f8HAuzzExvlf/f26/ga9eDz/QMGBfro+/AIBATy/gIZB/QOIxQBIQgJ7wYHExfu9/cPBAL08wsGB/bxAyPo++sKLfn7CxH0/yQCwfoeFvHv/gb/BP/+GgQC7/wD/P8M5vUZBd/89wMIAQsE9/AdFv0S9gMF9g3sAwkBA/EF+xURAPUA64v0+w/X6v4BAAsNCObaCgwE8QL7+Pv6/ff/Mgr8+wkE9egGBvsACfsDAgDoBvv+7gUMCRgNDvrw4foAChj/+vUM+ur2EtsEHw3zBgAG6AP7AfAg8wMT/QAR9QII9voWAowACxX18hXp+vgUBPYJ+SIO/un7A/hFC/r4DA7+CPHxAfcAJQXw+QX2+doACesECgsG+vLsDBABAP/w8fYVBQnh

## Metadata
- source: marked
- severity: info
