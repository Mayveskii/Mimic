# Slot: 3ec3fa3e1be64da9
## Domain
security/nuclei/info

## Invariant
Graphql Hypergraphql Detect

## Context
tags: tech, graphql, hypergraphql, discovery
cwe: 
provenance: nuclei-templates/http/technologies/graphql/graphql-hypergraphql-detect.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/graphql', '{{BaseURL}}/api/graphql', '{{BaseURL}}/query', '{{BaseURL}}/']

## Gate
- status part=body values=[200, 400] cond=or
- word part=body values=['Validation error of type InvalidSyntax: Invalid query syntax.'] cond=or

## Embedding
5fvxCSDz9QL/4gn0Cg4CFvkR/O0DBAfrAxX14AbRBPAA/Bb7C+r4EAT+/QsBDAUL+AEHDPEJEA0qAwsHBxbeEfsR5/0EFBoB6RgXAQ/kB//zAPT2+e30CBECAPsJAvDtAvcLf/kJ9BAL9uLc//gH9g3x9+kRFPUA7wsf7AEKEBgFFPQJ7Qz4/Szn+w7xAQv33gr/B+Dv+iP2/PsKIQL7FPbv6zcFyvUCDv3zH/jz8ADtBhcB//n5EfgJ8vQY+/TvBAYU8RD6CvEWBv4Y3v0R2gLr+gb9Ct76EBgQB/D48Irw+gnl7PEABBIKGvHa8wkD//j1B/jr5RgOPwf98fzr9uQOEe0Y/Pb2BOnbDQn+AA8Q/xP9GfIB5PgD/BUD8gAl9vf7EegCGBQCERn86wn/BPcbCAAO+P8Z/hb89ugS9JsPKRzrAh3n/fYNF/b97w8R+wARCwo6EwP+9PD+DO8LEgX5Gfv+9AH3CuH7DfAA8AYEBwPtEAUDGALp8PoMERjt

## Metadata
- source: marked
- severity: info
