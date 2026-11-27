# Slot: 54a01cad65dfda0e
## Domain
security/nuclei/medium

## Invariant
XWiki - Open Redirect

## Context
tags: cve, cve2023, xwiki, redirect, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2023/CVE-2023-29204.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/bin/login/XWiki/XWikiLogin?xredirect=//www.oast.me', '{{BaseURL}}/bin/login/XWiki/XWikiLogin?xredirect=http:/www.oast.me']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?:\\/|\\/\\/|\\/\\\\\\\\|\\/\\\\)(?:[a-zA-Z0-9\\-_\\.@]*)oast\\.me\\/?(\\/|[^.].*)?$'] cond=or

## Embedding
9OADABr57hzz7vj8/wkRBPEY9QEQ+wbt6xUD6fjL//j2/QID7+v3DRwG//sE/AkEFgQW9vwGCfAa/f4JEv7DIAwG+fX8+/P56xII/w/3CuoACe/yDAQCFRL/++Iw+uECIPoOf/QB5f0rCfvtBgwUAhzfBu39A/j6/fIPBQcLCSD7Gfj9+w0BBgj0C/XzBvn+8hjsEPv2ER/q8v8JGgUMB//f8DMD4Akd+fryBPn2EwQFAAsG9v3tEwwR8gURFd/k7f0T+/v/BOofBfcR1Pj68wT25QD/++jz/QsaEeMQ74Tv6wvx4vsLBgAeGvTo/wcX7/0YA+r89A/4ORAG3QD/A8gDFAMZEAAGBgPqD+3h8hkE/Bj7HAMD/gD3+wsF9u4WBgjsNfP0Ggj+AhHe/vwXDPURBvEV8/QUDfP08vAN/5sEBA/zCCnW8gAMFO/88hcn7gMC9ww8CQH46hQQAPLvDgwLBhAAE/bwBP78//AO/Qn19gDZDQ4PA/P17A/5FBDu

## Metadata
- source: marked
- severity: medium
