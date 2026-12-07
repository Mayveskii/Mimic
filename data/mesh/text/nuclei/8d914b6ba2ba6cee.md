# Slot: 8d914b6ba2ba6cee
## Domain
security/nuclei/high

## Invariant
rConfig 3.9.4 - Server-Side Request Forgery

## Context
tags: cve2023, cve, rconfig, authenticated, ssrf, lfr, vuln
cwe: CWE-918
provenance: nuclei-templates/http/cves/2023/CVE-2023-39108.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_1 values=['rConfig'] cond=or
- regex part=body_3 values=['root:.*:0:0:'] cond=or
- status part=header_3 values=[200] cond=or

## Embedding
9PDt7iDuAgPu/hb8DgIMBfMKFQsYBRXv8A328v/ZE+/s8wr89vkEBAAA6QLi+/gCDhAIAPkTBv8eBf0ECgzXCw4DBegACOYG9Q8JIPn5BPrxDvf4CgAGGxwEAOciBd8SGwTrf+8H7gMXAfL7DfD/DB7iA/UBFfkMAwUM+w/+BBkNEvkK+AD8B/sDHfzzDuzz/ArgGfbnAx3z/P/7FQP2+xPpBSv50/8M/ADy9Pbx+gn8BQIP+Pn0GAP07AUMBt746/UK/wb6A+ghEggR3/v2+QAL+BQIAuAD+gYN/+D14Y3x9/n58QMN8wgaIfDiBPUX9vz68Pzl/QwMMAf05AEQDOcG8fsYCg/+/QPsEPr7BhAZABQADRH98vb49g4B/+oa/QD0K/ryHv/9CAzf8wcBDgf99wMI8AwdCgHl7uwOAp7/JxHv/wvm1gz6Df3y/hsE6gLz/QE2Bv4L/f4K+/MADgYQ+wz7/ffsC/YKA+UEABftAwr++A4WDfABEQv0ERbm

## Metadata
- source: marked
- severity: high
