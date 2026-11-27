# Slot: eeedac080b2eec7b
## Domain
security/nuclei/high

## Invariant
Smanga 3.2.7 - Arbitrary File Read

## Context
tags: cve, cve2024, smanga, lfi, file-read, unauth, vkev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2024/CVE-2024-34193.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "smanga")'] cond=and
- regex part=body values=['root:.*:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
8PP78Svr+PTsDhz7GvsCAAIB+AUY/QIC/AUBAPjBBewEAQL98vsHAQET9QHr8v0E//n8AwMS+PgP+vAR/B7bAhIH8Ov7/vMN8BYUAAP/5Qb4Af4HBhL9HBP9AQInA/oGEgYHf+b87gUQFvjoDfoKAQbZB/IECfED+v4Q6gkCDxcNIvIK8QAJCQUDCfD2Cf/7ARnyDw32/hXoEPMADPn1EAD++SH93ggUA+cABAb0+gH8BfcS6v3/FPMG8AYUBOv37/kD8/wE+d0uCfwT5fb/8PMD9fcADNsI8wUV+/fn75v8+Pj98/QS/AcPD/nw8QoN6OcP8f7e+BMMLgUF8AQXA+sD+Pwd/QwL+QrgAgD++wr9+BMCDwsD7gIF6gr/Dt8NCxMAHAD5Ffrz/hL+9/75DgUCCvQM8fkS/gb3+PMV8532AhHyBAnn5hn8Av/0Bg0WFBbtEPRGAusO7gr8/QgCDQ7///YOAPv4A/v//+H3+QD9BvD3CxMUD/gLCxf6IAzu

## Metadata
- source: marked
- severity: high
