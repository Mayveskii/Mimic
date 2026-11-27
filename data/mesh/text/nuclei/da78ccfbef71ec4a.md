# Slot: da78ccfbef71ec4a
## Domain
security/nuclei/high

## Invariant
XMLRPC Pingback SSRF

## Context
tags: xmlrpc, hackerone, ssrf, generic, vuln
cwe: CWE-918
provenance: nuclei-templates/http/vulnerabilities/generic/xmlrpc-pingback-ssrf.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
+/D4AhbyB/by7QL3HPsEDO4XFPAZCvTkBiUB8eO/D/bvERME8fQE//j64wXw8xETDAwJ/vEdDPIbBBUC/QnIHxb85vcPDPYI8iUbEPQKBwkD+/32F+YFDiMSAAYcAtbxDg72f/kF7wALCALc9wz+7w7hAfAGBuf9+PYQ8R8LAx8UGQoD/gEFAwjhEPT97fn46xzp/Qb6/Cj1Be8YBgcGBgX2+zYJwO8U7vT2/QzY9QL/7xYN/uzpFgH94wQL9uHm+AIO8/4HBOUlCwYS7e30AP397A0LAdb5/A8GFNoD3ITxBAX85P4F9AgbK+/E9A0S7f4J8e7gAhkFLwn97AsTHfEA/PkV9gkLCAXdAe0HDBgWBh38Hw0aAez2EB0RAuUa3wv+IfbsLAgKBhjt3Q38AxgkBO8E+/svEADr9wIU+of1Hg/xDRzc2QEKEBD+9BEP9gjXDepFDAf+8xgJ8P78CP8BAvn67/bnCd8LCfPx9v8S/g73//kXAvPfBwsEDwr8

## Metadata
- source: marked
- severity: high
