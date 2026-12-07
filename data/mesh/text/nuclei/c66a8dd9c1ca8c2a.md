# Slot: c66a8dd9c1ca8c2a
## Domain
security/nuclei/info

## Invariant
Missing Cookie SameSite Strict

## Context
tags: misconfig, samesite, cookie, vuln
cwe: CWE-693
provenance: nuclei-templates/http/misconfiguration/missing-cookie-samesite-strict.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['(?i)set-cookie:\\s*([^=]+)=[^;]*(?:;|$)'] cond=or
- regex part=header values=['(?i)samesite=strict'] cond=or

## Embedding
6vr3+An49Prw/AHeHxEnFvYa9+8LBhbv9vsE7hTWA/L67xUOA/b/Eg0E8vkDEvYPC/sT/PIaABkODPEVAAzCCQ/x8PT+FvkJByQQDhXy+Bf8Bu3yB94B/hX/++wUFukSGALmfwcgBQcTCvP48wML+QbdB/QNGP8FDfsd8f4RBBv6EfwGB/DxBgz7Fvv08vXx7wv6GOEP9xv5AAcBFfr6+xXr8RcL5A4T9wH1Bgvu//cDFgAB8urvFfj7++72CNfv9OwLDwsBEeAuEAf/2xP18wb48gkA+/YXBhkcBP7+14v35vT67QP48wsWLenY8f4UDPQY7/Dx2Bf9Og4N1gAOANUcAPQUD/X38PPwFu337Q3+DQ/uF/8K8+wGDAkFAQkJ+/vyGfgJDQHvChH7//QV/QMa/wQe/gEg9/n7/vol/5kIGhn+/RTr8/T8CfLz9hH69g/u+Qk7CeYSAg8eB/H9AwsFBwXpA/znEusB/uQEBv/wDAHsEQUS/tjv8vsH/ATU

## Metadata
- source: marked
- severity: info
