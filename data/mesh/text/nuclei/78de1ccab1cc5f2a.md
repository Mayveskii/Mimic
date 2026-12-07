# Slot: 78de1ccab1cc5f2a
## Domain
security/nuclei/info

## Invariant
netflix phishing Detection

## Context
tags: phishing, netflix, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/netflix-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Watch Netflix films &amp; TV programmes online or stream right to your smart TV, game console, PC, Mac, mobile, tablet and more.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"netflix.com")'] cond=or

## Embedding
9fz+Bi7yFgP47AP+8gsQEwn7BfIW9gD1+Avv4+3P/PMA/Rjy8vj/FAj49PfzAxAQBxwTFPMbB+4a/ggCAhDLA/0U9uf3CAcF+Br+FQ/7+BH3DPvt/O/4BRb//f38APnoEvf2b/QDFPQa8/XxBwUQ9Rzy+/YKFgDu/wAq8PD9CCoKE/b9+A8LEQfqAwP4DAv9+BgIDen9EyHi6On5NfwCC/LvCSogzPoLBwX2EAX84uP1HA8H9ev1C/b58fERFuHe5QcM8gcADP4LEvP43gQO0AIL9Ab9AePq9hgTAwgC5IHs8v7n5//zBRcDFPnUBgcQ6w0F/v794Pj9LyAI4QcMAdkQCQIDAfTs9fzl+//79wYgFfYUD/4E+PkBCBgI9+kR/d7vF/v+LA3uARwE8Q4EDf8U//khBfUk7wYAAtQaDKMNERz95h/p+/oIBvoG+hcp/fwQ8fo+C/P4CQ8F+/L2+v/+Ev4AB/UF/uABAu4bCQQCBvoCEA0CC//8++r5DQHw

## Metadata
- source: marked
- severity: info
