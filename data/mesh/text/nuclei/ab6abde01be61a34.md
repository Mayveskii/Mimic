# Slot: ab6abde01be61a34
## Domain
security/nuclei/info

## Invariant
ABB Ability Genix Industrial Analytics and AI Suite - Detect

## Context
tags: tech, abb, genix, iiot, ics
cwe: 
provenance: nuclei-templates/http/technologies/abb-ability-genix-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>ABB Ability&trade; Genix Industrial Analytics and AI Suite</title>', 'assets/abb_favicon.ico'] cond=and
- status part=body values=[200] cond=or

## Embedding
5v/89xv4FBHo8QvyBQ4BAf3+EgEKAv709hz25wLNDPgH+BQL6QH8/gf6+A0GBwcb8A8aAAAXBwwUDgkLAR7ODwYR6/PyCwQA/QwGFRbpCPn4/eH+/QAAExv+/gQED/r2BvoCfwAE/gsF+NnsBv4T+RQRCeUG/BL0+fsbAPIGCBX6Dwf96AYGBwj8/gD5BxHe7xr6D/vl8Cjo/gAgGP31D/YD+C8FzfIEB/j/Efjz8vT3BQ4UAusND/b7+O4HD+sE+hkYBgEGAOsW9/gN8Pz25wfqA+wLB973BhMIA/0K5YQG9xDl5AD3/AoOGvzQ8Pr/7+n6/gPz7QD/NfYJBPATDeMCCPoJ/hHwBP3iFPYGCf8EBAT3EAwD6BX3+RgJ7fgW6efsCOoSKhDyDwoB4fcLDfYhAeQe+/wfBgb59PsS9KD9FQrh/hfd8P/79fLw8A0g8v8JDgxFFgf66vH0AvIEC/QDF/r9/AP9Ddr+B/TwCwEECQT8/xf8E/HxAQr9BSf5

## Metadata
- source: marked
- severity: info
