# Slot: 113fbbabdd23a4a5
## Domain
security/nuclei/medium

## Invariant
OpenText Documentum Administrator 7.2.0180.0055 - Open Redirect

## Context
tags: cve2017, cve, redirect, opentext, seclists, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2017/CVE-2017-14524.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/xda/help/en/default.htm?startat=//oast.me']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_]*\\.)?oast\\.me(?:\\s*?)$'] cond=or

## Embedding
AOcD+A7t9iL6CAT6AQb79u0S8wsh/P/m6xbw1/bJ9u8C+RL/7PkA+gYF/v8F+g0LDv4P/P4YDOcS+P0MCQXDI//4/vL69vv6+REFCQACBPQDDvb8AgUDDxT8/uosDNsFFQf6f+T+6v4kCQrxBwYSCRHkEv8X/vv+A/T+Aw4LEhgAFPcE6PsIDQoEDu7v+v74/RrsDeT0Cx/z//v3DQwFAAv76zcJ4w4a8vwHB/b7DgQH/QcM8AbwEwEK6vwUC+Ps9gUD9Pfy/uE1D/sS7/IC9Aj45gYIBObq9hEgFO0h7Yz89AH2+gf8Bv4OGvLlCfgQ+P0XGer7CBYCMwIE4ggGCs8EAfgdDAcKC/7iFOn86BoQ9wMGHPf0AP3z/QsC8vP/BgfiH+f1EPX1/gnmD/H+9wEhAO4J//IU+QP87PUCAqALAgb9CRjd7QH9GOXoBRQi+gj4+A81Cf72+AsdAgHyGxkE9w8ACP/59Pz2A/8J/A/98/b0HwMR9Pbp8gvnDAf5

## Metadata
- source: marked
- severity: medium
