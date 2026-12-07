# Slot: ccfd85af4355fdef
## Domain
security/nuclei/info

## Invariant
Wikipedia User Name Information - Detect

## Context
tags: osint, osint-news, wikipedia, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/wikipedia.yaml

## Actions
- mimic:http_request method=GET paths=['https://en.wikipedia.org/w/api.php?action=query&format=json&list=users&ususers={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['userid'] cond=or

## Embedding
6/v2/y3/Hgb+9wHsDhITFgQC+eoMEAv0+hr7+gDi9vsL/Rb19QH/DhH3/Q4FGxAS9g4YBP4WFfgSFgIJ9BPJH+UI8/DsAREH+RoBBAj3CgbnDgTi+PgAFg/97PEMCvr3Dwjsf/MB//Mp9+Tn9PgQ+frxC/MbAAjt9AAdBPoWGxMJIAUM6gAFDxbi+vMI9AH24xn4DfPyCh3o9ef/LPsGCQbz9CkByvUaGu77DAYDBAL9Dw0D+Orx8/oU7PomEuz9/wT59w0GAfcMB/cI8fsA7xHc/vnt/urtBBQV+/v16o7z9w3e2/r3ARcJBdjfCAUT9gIJ/QXt9O/zLh7/7wP28OgGEfIFA/D89wzvBfsC6xsBBhENFvr26/wAAQgH9PoU8t/+Dub7MQvxAQkF4hP7//clBvkY/O8S+gYE/fcP/I4LDhIF8xfgBu4SA/QE9SUO+vkR/gJBAQX+/hsFBObw/QECIwb++Af0BNvyD/AO9gEM/vrqCQ0NAwL57ucQCQzp

## Metadata
- source: marked
- severity: info
