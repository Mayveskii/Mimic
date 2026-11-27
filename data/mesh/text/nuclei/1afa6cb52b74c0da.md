# Slot: 1afa6cb52b74c0da
## Domain
security/nuclei/critical

## Invariant
GitList < 0.6.0 Remote Code Execution

## Context
tags: cve, cve2018, git, gitlist, vulhub, rce, vuln
cwe: CWE-20
provenance: nuclei-templates/http/cves/2018/CVE-2018-1000533.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['root:/root:/bin/bash'] cond=or

## Embedding
8uwA/B73/BH3/gsDEAQNDAcN+u8U+ATw/Aj27vnV/Pj9BwsM9PDwDwwL5gb9//sEB/8E+fH6/OUWC/sGAgzTFAEOAfIH/AEG/xsF/fT7CPf3+/sLBwT1Hx4FDfQc+ucUE/f5f+wE9wYvBezxBPwIBQ/sBgAH/vkO//8N9xUMEx0DFBccAf/zAAfrBOjyCf7u9QDyE/DjBA/mB/wGBxT6Bfre+Sf74v4MCvT6CwzkBQQAFv8e8QUPE/r69Pz/DOTx8foXCQXmB/soGgEE3fD37AEHBQYJCtL87Q4UDugO9I7+CPEA9/319/ohG+/b+AMG+/MG/ub19hMFLgsD9QEGEs8C/vgVCQr5AwfZBfzz+w/yCxIRCgr0+AQG/xD88vsa8xXzHPD4HPv3+gzi/gwF9gMO9PgF9gIZ/gX88PIK9qT+Be/1/hHk6PoQB/4BFQoZ7AgG/hY4DQEC9woMB+IFDPoBCAUE/vn4EQoDCOn3+gT1/gfr+BcFCfHvAQ7wEQPz

## Metadata
- source: marked
- severity: critical
