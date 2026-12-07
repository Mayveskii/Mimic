# Slot: cc12b79aa2b0ff8e
## Domain
security/nuclei/high

## Invariant
Yamcs <=5.11.12 - Arbitrary File Read

## Context
tags: cve, cve2026, yamcs, lfi, traversal, unauth
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-55552.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "Yamcs Mission Control")'] cond=or
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/octet-stream")', 'regex("root:.*:0:0:", body)'] cond=and

## Embedding
5+UKAx/n8v75Axf2DvX++v0DCAIO/wT78RD47fnDDPMABA8M8PQABgEN8wL98fsLCv/8Af0MBAgXAfoKABTZCgwOAu4ACvX97xwjAQH47vf9B//3AQj6CQ4D+/cQCfgCEfsGf/X98/8REO3tGfgL8RPkAO4KDewM/voY9gL9BhEDGvgN9v8OAP/rD/T1BfP99Q7tCgH1AhjuAe8BD/rrDwb09jH17AcXBfMM/xDz/AT+Cv4I+/zyEgH87f4CCvj59P0D9v0RBuYtCf8Q4Pf87/oL/fIFBOgR/woR8u/s/Zv07/738vwNAQgSDOTu+QkI8/4N/QDa9wIFMQH89wARDeIRCOsTDwL5B/vlBfr0/g33ARAABg397/gL9gz+/u4V9xH6H+/1GAP0/Bjy8/H6CA8BB/QE8QQTAAbt+PIP/aT6FhDy8Q7q7Rb5BvbuBA4YCRD0FAM8+P0K9hUHDgIHE/4DBgIHAvoBEvwCAOII8wf0Bwv5CBUPB/f6+hP5EA7r

## Metadata
- source: marked
- severity: high
