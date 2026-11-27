# Slot: fff1d7af10bb452a
## Domain
security/nuclei/info

## Invariant
Bandlab User Name Information - Detect

## Context
tags: osint, osint-music, bandlab, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/bandlab.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.bandlab.com/api/v1.3/users/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['about'] cond=or

## Embedding
6OwD9Cf3FAf66g3tEQMRDggO+ewBGvD+AiH58fneCAcN+A3zAAH8GBf5+QgJGRMA+BgbCfwoAfwSEAAP7w/KHOcEAOnfDwwOARID/g/2B/zmDPvb9fHzFQoE6/D+DfPzDRXwfO//7AIU8+T19/4N+PbvA/AS/hDz8vwd/AoTFxABGQ8F7w//FRvo9vcQ/Qvy6xb8CfD1BxzkAfUPKfX3Dwv5BScFzfQfHurnBwkCAPwADwb/8fUC6/4R5OceEu/6BAH47wT79+4jDAoP+AYK6QvlBf/1AOjw9RUWBvQD1oH/ABne6Qb3CRITG9jNAQUL6hQA+/nmAfXwNBoA+vX67e4CF/MOD+34+gnpCfz98RT/EhQHFfjv5AD7ABgD9ewK+eH8H+EJJwPvDvr23AYIA/4V+vceD/0P7w8B/uwVB4sOERPw7R/l7O0RCPf//SYZ9gEDCAJGDwUEDxwLDfX2AvgBHATv+Af78Mj6FOoK+QUD/e/rBw8V/AcE9vUKEAjg

## Metadata
- source: marked
- severity: info
