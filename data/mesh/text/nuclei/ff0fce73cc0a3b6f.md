# Slot: ff0fce73cc0a3b6f
## Domain
security/nuclei/info

## Invariant
Kik User Name Information - Detect

## Context
tags: osint, osint-social, kik, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/kik.yaml

## Actions
- mimic:http_request method=GET paths=['https://ws2.kik.com/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['firstName'] cond=or

## Embedding
9fz++B0EGgH49RLoD/0aCgQB6fYMDQT3Ax3+8QPl//sMCBH2/QICFRf1+g4OGgkA9A0RAPkdFvcgCwj/8xTUFu8D/PHz/BoC9xH6/gnwAv7lFfrw7Oz+BhEL9/0L/Pr5AA/yf+kM7wUW8OfrA/cM8wD4Ae4fDBjt9wwl+wEQEg8GEwQR8v/1Dhro++0R9gby7BL2B/L6Exvk9+z/LPj2Ff/28xsDzgQcB/D7DgEB9/buFgUE7vcC8f8D6/YeDvT5+/8D/gf7AvUZCPwD8AH75Q7t/gT4+/LvAAoZ8PX/54sECAzi2ATzCA4ZENzjEAwS4hIH9gLu9f0NIxYF8Qn8+OYQE/cIBvnx/wfsC/4B9RH6CA8HFfP36fkIARD37/MP9ecOB+7/IQT4EQIB6ggEB/MfBvsV/wAV9QIABvQZ/psQCBb6+hHc/vEPBPj98iAQ+PULDwE+/fbx/RUGAfL+9AH9Gf/r7gzz/d7zEe0D+AXtBe/tDRsTBQHw7/oUCAXs

## Metadata
- source: marked
- severity: info
