# Slot: ad760cbda3fe8c48
## Domain
security/nuclei/info

## Invariant
Hamaha User Name Information - Detect

## Context
tags: osint, osint-finance, hamaha, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/hamaha.yaml

## Actions
- mimic:http_request method=GET paths=['https://hamaha.net/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['- трейдинг форекс фьючерсы акции фондовый рынок '] cond=or

## Embedding
5Abp/ygDGP767gfiBP0QFfkB+vUCCgHwCBr68PPY//oEABUC+ggDGRP2CAkJFQsG+CAJA/sXCfkNFAYNAAzGEO/+DOnnDRL88Rb9+ArvDgTzEQLn7vMBEgL8/AALCOr1CRnqf/cA+foRB+T1CvMJAf7o9v0S9ADl8/8e+vYQDxEEHQoJ6f4CDg/9/fUIAQT26gj1BvzvAxjg8ekDJ/sEBfj19SYLyvEjHO7xFAP9BAPxEQAa9fP19AML5/MV/ujw+AP++AUDAfYWFgAL/P7+6gjr+g3zDO/5BBoVAP/t6YcA9PTo2P31BfwME+LcEBQU7QUB+wDrAfcFKg0EBgT6+fMOCPQRA/kE+ATvC/0A7g//AQ8KHP756/z7AAsK+vL96+YBCvbxGQTzBQIH2v8EAfsqDvYhCgAO+gX9A/UdBJsTChj67R3o/fQVBf4D+xcSAfYOAPpJDAX8AA8REAACBPn0H/34+AvyA9P6FecQBAEBDf3rAhUC/f/87QIXA/rk

## Metadata
- source: marked
- severity: info
