# Slot: ebca4025efbb71b7
## Domain
security/nuclei/info

## Invariant
Udemy User Name Information - Detect

## Context
tags: osint, osint-tech, udemy, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/udemy.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.udemy.com/user/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['| Udemy</title>'] cond=or

## Embedding
6/X49yv8FAf66v7qDQcUDf0PBu0RGAPw9hrv5vrV+vkRABAB9wL8DwzyBhAOFwz0+wcOAP0UCP0QFvII9gq1JvAJ+fPrDRgB7BoKBQHsEf/oDPrb9PUBHBz7+esACvftFhDpf+0A8QEeAe/oAfoNC/bvBfoM9gXz9gAh+/IKGhn/HBIG4gUMGQ7v+fsHCf/37g/yFe34ABfi+uMHNvwEAf7s/SgLyPweGuj2/QT6AgP+HQwF9vEG9fkU7ekiCuD06AsABRH6AvgLGQUC8wQO5R/k/Q39/PABDBEM/wAQ64j+9wTn5/wEBQYXEuvfDAQH7ggF+/kC6+8INxQD+Pz8+d8BDvMGFfMF/hDmBfv38gwODQkKEPT83Ab4ABH+8fQI7er4HNcBIA71AfoF4QT9+/4hBQUTDPAW/AUFAfUTCI4FCxEC8R7i9u4NA/H5CC8W+f0NAQdFCgT89RgnDPX+Afn6JwPr/Ar16dDxB+0W9QQAC/DkBgkKBvro3vYQDxDo

## Metadata
- source: marked
- severity: info
