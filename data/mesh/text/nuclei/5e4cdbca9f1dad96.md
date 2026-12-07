# Slot: 5e4cdbca9f1dad96
## Domain
security/nuclei/critical

## Invariant
Spring Boot Actuator - Heap Dump Detection

## Context
tags: springboot, exposure, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/springboot/springboot-heapdump.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["!contains(hex_encode(body_1), '1f8b080000000000')", "contains(hex_encode(body_2), '1f8b080000000000')"] cond=and
- dsl part=body values=["contains(hex_encode(body_2), '4a4156412050524f46494c45')", "contains(hex_encode(body_2), '4850524f46')"] cond=or

## Embedding
5QII+x3uCgHw/f/vBAwFAPEhGuofBx77/hj79fnKA+b/9AwaAPT0AwsS7vzwAhbpBPoYAwcD+AsyDAb0Dyra9CMGC/IC+/sHACkbAwQKAwDYEvnu+vD5Axr38vwLBf0PCPTkdf76/RED8+gKAQQd6xLxEu4JHPYX9fkZ5vf38xsO/vUE/g4IAgz7BwD7BfvY8RngHAT2/xnw8wUFDw8I+/H98hQE4/ID7Qb7D/jsFfsJ+Az8CPcEHA/28vYCFOrb7AMA9QcPA+0UHvYO2wza7gTx8wcOCuX9BAYZAP/t+oHy+vrq9gIED/EYCPnh+gr68/IM/u35ACUCMBYB/wwBEe0N//kMCAHZBu3cEfbwCAkCEwwGBw/49ewBAwkMF/n8+fHl+Ab4GPbbDgP/6Pf9/wcQ9PUh8wkWCATv7gkd/J79ERH17w3mAxDyE/n+ATIE/ALn9ug3CfML/Q0UCfrxGf4FCgz9APL7Hv/rCuD/6gQFBv33GQ4GAPPt+wMDE/kN

## Metadata
- source: marked
- severity: critical
