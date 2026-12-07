# Slot: f7a6e8faa22e63bc
## Domain
security/nuclei/info

## Invariant
Fortnite phishing Detection

## Context
tags: phishing, fortnite, epic-games, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/fortnite-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Fortnite', '<title>Fortnite | Free-to-Play Cross-Platform Game - Fortnite'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"fortnite.com")', '!contains(host,"epicgames.com")'] cond=or

## Embedding
6/YCATXqKP79+gHzBg4fGP37/fMOBgnxERjv2u3XCvD2+gr/9Af+FQAF+v0CCQwMDvUeFPEbFQMTExcbBg7GEAsW8+rpABcL9hoYBwv7+wnsEAfe9trxEhT+/P0C+v/1AgLuevYA9gEp8ens/voJ9AXo/PQQDvwB9AEd9f8DBCsbI/QI2QoIDwXv/wb7CAXl+fwbEfr0BxPi///+Kvn4A/r3CioSz+wU/PDoGPvt7+/rCggaAvnxFPzyBfcZEvDj+fgN6QjxE/8NBe8Q4AgP1fz59wgC8vDj/hL8G/MD9oH4A/Pw4fL9FAcgHO3Y/g7z3xb1APn07vwCPSAE8PL8EN4YCf8SA/vsDf7kBAMA+QIjEAcQCgj25fkF/g4A6eYm/tj0G+/2LwLfBh394wj6/AkZAPYO8wMb6goC+uQBCqMKOxEL3xfX8/8HC/j57AgZ6hIHBfdQCub4/gsK9uf68RTwGAwK8gr97+jyB+0LCv35/PX9AiATCQUBBPQNEv39

## Metadata
- source: marked
- severity: info
