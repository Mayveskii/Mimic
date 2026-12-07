# Slot: be206ce6b7bbebed
## Domain
security/nuclei/high

## Invariant
VelocityJS 2.0.6 - Out of Band Template Injection

## Context
tags: ssti, dast, oast, oob, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/ssti/oob/velocityjs-oob.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(interactsh_protocol,'dns')", "contains(interactsh_request,'srv')"] cond=and

## Embedding
/PLo7A4C8P0C9groE/oRB/4H/f0HAQH7ACMB7+u7B+zu+PUD8gf/EAcN+PUJAxEJ9wz8+/oNDPoIFQAW/QXNFgkT+/n1AvwYEhMVE/z0CQgI8PPwCP/0AxId9PgU/esNBvrvf+cT/QgVCPPnDRgHBv/pAufrDekG++QIAwYMCR0HEP8W+Pr4CQkD/f73APgBBBT6B/n4+ifYFe0K+wb8Bu3w9BP43gEQFf7qAhH7EvwMEPgH/AL2Bgr/7N4S+u3z8v4EAvkKAesnAAUC6PwJ6Pnz6gQBDOr+7fkJEvIH2JP//wbg7/wE9wweFgHXAPIO7foM6vniABHzNBII6wAWKfoKEBYTGQ7yBAroJPb5CRgJCPgHEwX+6g33+wMGBu8M+AXxGu/+Hvv7HPLxAvcIDhQC//cDC/wN8fj79/wW+qP9JBH/9Q/f6vn5F+z/ABAI7f3nBg1CEv3/CRwM9/X6Eg7//Qz56/8D+gH+Bu3q/wXyC/P7CQQI+v8D/Av2/gX6

## Metadata
- source: marked
- severity: high
