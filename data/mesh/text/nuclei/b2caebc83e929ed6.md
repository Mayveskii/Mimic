# Slot: b2caebc83e929ed6
## Domain
security/nuclei/high

## Invariant
Hongjing HCM - Sql Injection

## Context
tags: sqli, hjsoft, management-system, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/hjsoft/hjsoft-hcm-sqli.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body,"qxjpqjwUIWcKtHqhkYslITEIKSbtxYTRxTtXpWImhWfaMqvjzq")', 'contains(header,"text/xml")', 'status_code == 200'] cond=and

## Embedding
4u79+hfvCgX0Agr7HA0K/vQG/O0C9+7y7xAI9PfO/vUD9QX98fcFCg0MCQcU6wcH/w0H/gAOH+0ZDfsYAxvXC/cO/u0KDfvv+iER9fkCAPP2BPrr/gf3Dhn7/+/9/OwFCP3uf94E4vUEDfTlDfQE9RXzAesiDvUA/wMYBwf+CBUI9wAE6/f7AwjfGevr8P/m6xP0AO33+RX/EO8CGRYC+QXt+Dr46vsTAPr1EPgB//v0/AISDAv2DAjv7PwP+u0FBv0A9/7+FN0pFOcD7P7y5f75Ax/3CgMGDxMMCvcU6IkE6+zT7fsABhIKHO7eCwcL+f74BPz0+gMNLwYL5xL6DeMf/u4QBwfu9/rhJQj7+BH+BBv1FvkF6v75FBDz+vYD7RD5IvTcJQz7GAb18fgYAA0KIQMR+g4eAwP+6OYL86b9BRzw7wfa7fEICfr5CPMC8gT6/RE4H/oGCRkJEPENHRYSAgYI6g/lF9v3Df0J6gvzCQUODQISD+r0CBUDAw3q

## Metadata
- source: marked
- severity: high
