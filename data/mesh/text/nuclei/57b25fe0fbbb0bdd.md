# Slot: 57b25fe0fbbb0bdd
## Domain
security/nuclei/info

## Invariant
Origin phishing Detection

## Context
tags: phishing, origin, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/origin-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Explore PC video games available for download right now. Electronic Arts is a leading publisher of games for the PC, consoles, and mobile.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"origin.com")'] cond=or

## Embedding
9fzyAiLwG/X76QH3AA4BEf72C/H//BH0/hz48fXRBvkEDhUF/f4FDAgG9Pj/DwkPARwZEe0dEQMVFQUI+RHHFQYQ8O3w/wX/7RL/Gw79/vr0Hffm6uP3EQ4ABvkG/gHrBfwBbPkJ+/Ii/OXrB/8K+APj++AICwLqBPscAfAFAyEDDv4B8QIGDwPp+/77+/n/9wsOE/fuDBjd+e31IAP+A/byBzgXxf0MEvn3DQD/7On6GBEJ/uX6BPvv8/gTE+fq7AIH/AgBFPcRDP364AIT1gcB8QYF8+vp+goSDev36IEB+//06QTzDgoNIfHk/RIH6goI8Pr44vP+NxsG7fz5EegJEAwPEff28vjtA+/89wsdGP0OH/r76e8DBg8E9vAX+OXxHfX4OQns+wb94goP+/4aAvUiCQcr/AYMBNwIA5wNJR/55ybk+fUCBvsI+BgZ9fUC9f89DOv+EREIAvj3+AkGIPkB/f/zB+L/BPURAgX+BvX4AhIMBfL7/wMKCgT3

## Metadata
- source: marked
- severity: info
