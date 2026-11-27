# Slot: 48476bad9dbfdf0c
## Domain
security/nuclei/medium

## Invariant
Prometheus Promtail - Exposure

## Context
tags: misconfig, prometheus, promtail, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/prometheus-promtail.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/service-discovery']

## Gate
- word part=body values=['>Promtail</a>', 'https://github.com/grafana/loki'] cond=and
- status part=body values=[200] cond=or

## Embedding
AfT7BivfAgbn/QXaGhAFGfkBCP8eChX2+hD++gPPBejzAvoQ6+YLCg8J4ATyDQzyAwYZBgEQAgQeAvMF/CfRChACBvD+FwQA9SUhBw4BBwcFGe/2B/H/Bxn17fENBfkPKOQLce8K/BkU9ez3CgMS9wDkCuoFCgT6D/wTA/QDBRUBAQjzBAoBCBTsCAID+O3u9CP0GP3s7xjsDPPyGAr+Dgn27zoP3vIMDPX+EAL7AP0C/QIFAub9Ffn75v0HDOL4CA/6/QUB7uQTBgEL4grt2Qf67wX5/dz19g8gBfX364H25AXs7/QIAf8XF/rN9P8A5QQK//Dl6wcBNhn15QP7C/AHA/EL//HyAvfeH/bwDw/zFBL5EAz52P35FxAPBOkI8vXuDfT9NP3zBRDq/vj5AwMBCPMgBf8p+e7z8/wXApkJJQ70/BbZ/fz6Ef79Bx0JB/P49P4/BPz/+iIWBwABBf75D/TwCfr8Gf4EDd8G/QP2/wX8GREFE+n1AwL/9PkC

## Metadata
- source: marked
- severity: medium
