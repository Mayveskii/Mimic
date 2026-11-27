# Slot: 1dfc34a6d1fbea46
## Domain
security/nuclei/info

## Invariant
Google Firebase DB URL Finder

## Context
tags: tech, firebase, google, discovery
cwe: 
provenance: nuclei-templates/http/technologies/google/firebase-urls.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['.*?(f|F)(i|I)(r|R)(e|E)(b|B)(a|A)(s|S)(e|E)(i|I)(o|O)[.](c|C)(o|O)(m|M).*?'] cond=or

## Embedding
3vILAjDp+wPn8P/3Dxf9DPoC/fEa+hzv/A727P/hCvH0AwsAB/L6DwX98gr6EwUPAu0CCe0K+BUgDwQEBQPVDwAF+9z2BBYQ+CMPDw/z/gTtBAb+AOT3AhEO+foCEO7tAggIf/Ef+fsQ8/PgDQ0e/ADv5OIDCQD79AEhA/8LAiP6FvcO5AIDBxLb+RYA9fH93xboEd4LCyLx7PgPEfoE9Aj7ABr3w/oJ/AXvHvXv9fMAHwcCBOX/DPr46OsGBfPn+vEL9QkDFfsvCPkK5AMV5/vx9QgICN/1FRkCB/j255T+5//r9OYH/xAVEPbd6wIF8AQJEO756RwDMg/o5hL08NQOEP4OCf3p/uzYDwD+9xEX/w0GDOkE8Qv1DAwF6gUj5vIIFtoOFAUZDA4L6v0F+Pk1+/UXBv0ZDAH6B+MQ+aoZDQjz9ynuEv0L+PD+ChIfDOkaEf02/AUE9/4MEuwTB/sAEwP+B/31CeoOEPDoCf34Bv/mDv0dE/Ty6wEPCgUA

## Metadata
- source: marked
- severity: info
