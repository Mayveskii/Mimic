# Slot: 9e0cecf74d9f5fa2
## Domain
security/nuclei/info

## Invariant
ArangoDB Web Interface - Detect

## Context
tags: panel, arangodb, login, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/arangodb-web-Interface.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/_db/_system/_admin/aardvark/index.html']

## Gate
- word part=body values=['<title>ArangoDB Web Interface</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
2Qj6/xn4FPrv7P74BxgPDe0WA/gKBhH49jEI9wXUCe348xv9+vr/DwwF/AT/8hAN+/sbA/oR8QMI+QAaARXTIfwG+fP8BQD29hYMCBHsCgz3A/75APUEDAv+APEB+vPwCwUIf/cD9gIJ/P7vAv0JAAXp/ef5C/4C9fIf8/oOEhv9Cf73+BwFDiX2/wD3/Qbm6gnxGODyByvzAOwIF/0GAgcF/SsGyv3//froFfbx8fH2EA8HAO3nFQEC7/wOAeP5CAcS+RDq7ucnFvkF+gn97RL1+wz+B9j9DCMXAfXv7I789AXg7wEF/ggKLfzo7f8H5fX8/f328gf8OAgG9wbw/uwRDfMN9Ob4BATX/wgT8gz1CBoBGPAB6QLwDBMO/PkM9N7zGOz+HQUEAwcC8vQDAfMiBfMp/QMTBg7/6+McCpcaBRnp8xno8vcEBPX99yUW/vgN/ARGHgz7APwLA/jyAvoAE/7q8ujoEOz3Aen1AQ4IA/f8ABwODwr09gEOBRLu

## Metadata
- source: marked
- severity: info
