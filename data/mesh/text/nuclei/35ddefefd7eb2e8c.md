# Slot: 35ddefefd7eb2e8c
## Domain
security/nuclei/info

## Invariant
opera phishing Detection

## Context
tags: phishing, opera, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/opera-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Opera Web Browser | Faster, Safer, Smarter | Oper'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"opera.com")'] cond=or

## Embedding
8/z+ChPuDAsA6fwE/wUMBgUIB/AGEQH0+xz88e/V/uoJ/BUH8Pj+FxMF7wb+AQAI/hUQEO0sFO8VDgoL9BHWDPUR+enpAw708xYFDQfy8AP2DPnp8+nyFhb2+vkA/w33AAf0a/kLDfUS/vD59QEU8RLkAfgREwDm+fYZBggGBx4GG/8B7QTxDAXqBP/79An8/BcKC/D2Bxzo9Or3Fgb///b0BC0X1P0SCwP0EOn35Oj9FwwJ9/n1D/r59+8QFev5+AIK7An8AQ0TE/3+6gAI2wIB9wYDB/Pz8hARB/wH5YH/9gHl4gXxCAsRGPrnAw0K7wf+8/7v3vn8NBQE6Ar3A+0DDBIPBfPt8+/w//sC8ggdCRALGvoA7vQBCh7+++4R+e3jIe/zMgDuBAoF3wYQCAUNAO0ZDf0j9Qb/++kGBaQHJhr67RXa+Pb+CvwFAhoe9P4R//w6E+z1Cg8CCPH2+gD5HPgLAQj6Ad/9EusS+wME/Pr7CxgPBfn/B/wCCAPy

## Metadata
- source: marked
- severity: info
