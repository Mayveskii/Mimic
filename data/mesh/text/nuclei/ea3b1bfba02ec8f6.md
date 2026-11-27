# Slot: ea3b1bfba02ec8f6
## Domain
security/nuclei/info

## Invariant
Bitrise API Test

## Context
tags: token-spray, bitrise
cwe: 
provenance: nuclei-templates/http/token-spray/api-bitrise.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"username":', '"slug":', '"email":'] cond=and

## Embedding
0O0JDi/vAAvu+PPoDgwZE/n98OQXBwb5/A4L8hHRE/f2/xcE8uIJBhEC7wQAGgoF7wgY+foFAvQSDv0C9g3KD/cD5wP9Eh37BSoNAQ//EgL6AfP+AfX5Fhz4+fYA/fsGB/vwf+UK7fQJ/PjiA/gD8hL759AJD/H8C/gV7fsFCRf9A/4B6vIA/wrwEAQBCP8J8Ar3If71+Rjm//YOHQoFC/797B4F0gQFC+oABvUA6/EBBxkO+er6EAb89PMXCOn77wYK+AMC9wYeExAK7fcN5hb79vwA/fP++v4UGfX155D95xL67AsACRYdCfTg//gG8f4a9Ovz5AP8OxL3+PQHAuQYA/cPBe/o+vzTJPL0ABb6+wf/GQ3z5/wM+Rr7/PkH5P/qCfn4HPv1CAz47w/4+P3/AecoCQgr8wQK7AYVDJf+ERb56ynu6Af6FQP7Aw4F9gP6+RVDCgALBBwWB/kKDfX5FAH7+QkGGPYBAfL+BQD3AfP3CyMSCOTqAvzxARXo

## Metadata
- source: marked
- severity: info
