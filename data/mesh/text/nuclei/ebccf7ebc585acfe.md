# Slot: ebccf7ebc585acfe
## Domain
security/nuclei/medium

## Invariant
Monstra CMS 3.0.4 - Cross-Site Scripting

## Context
tags: cve, cve2018, xss, mostra, mostracms, cms, monstra, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2018/CVE-2018-11473.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['><script>alert(document.domain)</script>', 'Monstra'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8ev19hj29P/6Cw7yBPz8B/kXBf4HCgLu+QoJ6/fOBOb08gsX9wUNExIJ8Pfz8QP/AfsL8gMG+f8J+/QVAxDJEP8H++f1BfIBBB0KCg3o9/TwAvz8EAYAHREJ/Osm/OgDF//2fwMR/QMU/vTpCQb/Ah3iBfQD/AcE/QQO+g8NBxr3EA4S9goGCgcFCfb4B/n1BQ7v/wXnAiDqB+4IBfb/Bwr7/zIM0AcQBwD6/fPv/PfzBfwQAwXuHfgI+v4J+/jz/AwJCfD++e8rEvUA7fsI8fwE/wof8+/y+x0dA/cU75T7+QsB6Qv6Bv0kF//c9f4J9Pj6CvDz4f32KwT39gH6EO4O/wT+CQ37BATrCvkD9xH0/RbzEg8A6wH7/Qv2+OX89xfkGgb9E/v3BCL49fMFBgEABBES9PcQ9vvy7vYU86sBBQ7y8P7m6QYTDvUEAxgQ9gALBf8wCPEE6BUNFvUDFQ4DD/v7EPbwAuwFBfAN+A8A8/vh+wsHDef+Bgf+BBTt

## Metadata
- source: marked
- severity: medium
