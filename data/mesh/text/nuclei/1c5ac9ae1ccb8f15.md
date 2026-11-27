# Slot: 1c5ac9ae1ccb8f15
## Domain
security/nuclei/info

## Invariant
HTTPBin Login Panel - Detect

## Context
tags: panel, httpbin, oss, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/httpbin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>httpbin.org</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
3hD+9CkGFv718g7xEycYDPMV+vcTEw7q+ST17ALWAvXu9hcB8/gHBBQD+Qf6/CcJ+fweBgYP/QMDBPwQ8w3LHhUHB+jyBfT+8B8RGA31Fv3zCvnx/Pb4Bwvs7/L1+ujrGQ/1fPsT9/8V8/f79/sH+gXp+/PzEfv77uss8fwTEBoKDPcFDB8NGiLz/fr//hTm3ffxDuzuETfv/PsIEwUV/wvw/SME1wgOAvDmB/Pz7+X9EQgE/eraEwr25/0W8tb67wgY+wT58/AxGfoP6/v/7xf08xQGBd78ACEWAfjq3IECDAXl4vME9wYJLgHW+PwV3AH/APLt/QkANAkM9f/7D+kQEuoU+PYBAO3XDAYI9Q32FQ0LEfQL6/zuFQsP9+0S8+L1Gev9GggBA/v++/0KAfEV/PYj8AcVDAT64uUZEJIYExjv9Bjr8usLD/T6BTEX/fME8f9FCA0A/gUEBAftDvD/DP/g8/jkE+77CeX9BgkBD/rqERsTC/ftA/YOGATl

## Metadata
- source: marked
- severity: info
