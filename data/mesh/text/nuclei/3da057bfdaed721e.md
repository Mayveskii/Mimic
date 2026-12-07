# Slot: 3da057bfdaed721e
## Domain
security/nuclei/info

## Invariant
Peing User Name Information - Detect

## Context
tags: osint, osint-social, peing, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/peing.yaml

## Actions
- mimic:http_request method=GET paths=['https://peing.net/api/v2/items/?type=answered&account={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['items'] cond=or

## Embedding
7fn3+Sv3HwLz+xTtCwMgGvkS9+UJAQD29CoE6QnWCAH+/hQC/BD1EQv59RP1HQwE+xMR/fYmDggZGQIG+BHTJej+//TuCA8J+A4B/hH6FAPwEQP09PMACQsC/fgCDO32GBTwf/QK8vwY/uLi+fECAAnrD/QMBQr0+wcV9voOEAwBIAcN6gb6BBLuAvIV9gfw5xf3Eenv+RDa7+z2KgH+CQb89CT7x/MnFez9EgL88gDsCgYC8v8L9ewL6vYhB/j++hED9Ar2/PAeAgAE+wID9QzzCwL5/PT8CwobEfr74IL2BQfo8f/8AgoKEuvlGQ8Q7AsJ+Qvf9fL0LRT++f0L/eUECu8ZDOv9/QHuAvsF6wgSCRgEGO/z5wH5/gfy9fL/+toAFOv/H/70CgD94//7A/YcBvcH//4P9Q4G++YbAZMIEhb7+Rrg/P0NBff37BwH+QIB//dHCv34+Q/6Du369fYEHgPpAQju9NfwEewECgsDAfjtARQMCgD6+wQWAAHs

## Metadata
- source: marked
- severity: info
