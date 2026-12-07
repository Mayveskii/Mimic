# Slot: 4aebfa93b1fc5cce
## Domain
security/nuclei/critical

## Invariant
Monitorr 1.7.6m - Unauthenticated Remote Code Execution

## Context
tags: cve, cve2020, unauth, fileupload, monitor, edb, intrusive, packetstorm, rce, monitorr_project, monitorr, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2020/CVE-2020-28871.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['{{md5(string)}}'] cond=or
- status part=body values=[200] cond=or

## Embedding
5uXp9CLjCwXsGB0BC/gLDAEKD/wJ9AQB+xXj5/3M+98PBhb7/fT6APgI7gbv6w4GDQoB9vkJDeUM/ff3/wPXCwcN9O73BPkO4g4UDvkD/fj6APgFBQP/HyH3+QEX/+4AFgX0f+j73vgj8vb9+wsL/R/pGwMKBvoWCAAQ9BMFBRgFEwAOCQcFAA8GEOfuCfzt8g/1FPHg8Rjk/PsLBQ33/APlBS7z0AMbDADp8wjq+Pv6EPYP9eoGHvHz9gwSF+P67hMIEfnwCeswFxML6/n6/AMBAgP4Bs/0/hgi+/cK/IcBB//46gT3AvYkFu/Z9AQK9O4B8gbqCA4LKfoN+gATGdb/+vQaBAvw+wjiDfXy9wv1+voKDgsB8gD7DhwN++gk8Q78IPIEMxDy/Qju9/gGCQgG/wAM6wgdAAv96Oob95Ts/u/18Rfr1AL9APUADBIa7w/wEQA4CBAJ9x4C/Ob8EvwKEBIBBwPmDwj2C/r3+Af3+fb9DBoPCfHzBw7/Ggbv

## Metadata
- source: marked
- severity: critical
