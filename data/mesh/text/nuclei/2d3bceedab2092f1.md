# Slot: 2d3bceedab2092f1
## Domain
security/nuclei/info

## Invariant
BabyPips User Name Information - Detect

## Context
tags: osint, osint-social, babypips, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/babypips.yaml

## Actions
- mimic:http_request method=GET paths=['https://forums.babypips.com/u/{{user}}.json']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['user_badges'] cond=or

## Embedding
6Or99iH7Hgfy+Q3uBAUPCQIJ+P8MCgLzASYH7fnfBQEM/Bf6EBMGEwv98A38HP8J9QcTDfUX/vwiB/4D+RLQF/EL7+jv/xUP/BH//BPuAwLbEQDr/+/8CAsQ9OwIDPrwEg7xf+YC7fkR++zr7QH9/ALp/egNAhD7/goc/A4OGBP4FwgL7AIHBwzn9+kS+hD27Rn5EvcFAx/sAez/HAH0Cwr6+RoCyPMREO71+wbz9v74EgkD6vP+6/oI6fAXAPLw/P38Awn5BPoX+QAN7v4G7Q/o/wvz+ekF/AYPCe0D5JMCDAXn2wP+CgsaA9vtAAcQ5RAH9P709gABLCD3+AUE7ecNH+z/EAX2Bv7vB/YE8g0GBQz3B/jw7AH7AggD++sP9OfxB+sILAD0CAQI6wL2A/UfBQQNEfMP8wkH/PwRCJcEChL8/xLhB+4KBAQU9Sn9BvYMFfNBBfrz9hMHDfz/9/8IIvvx/Qv9+OP7E94IEQwKCOnxAAoNDPr4/vwZDxT0

## Metadata
- source: marked
- severity: info
