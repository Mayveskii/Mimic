# Slot: 8fa61d23eb0dfdcd
## Domain
security/nuclei/critical

## Invariant
ShowDoc - Remote Code Execution

## Context
tags: showdoc, cve, cve2025, cnvd, cnvd2020, rce, fileupload, intrusive, star7th, vuln, vkev
cwe: CWE-434
provenance: nuclei-templates/http/cves/2025/CVE-2025-0520.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200 && status_code_2 == 200', "contains_all(body_1, 'url', '.php')", 'contains(body_1, "Public/Uploads") || contains(body_1, "Public\\\\/Uploads")', "contains(body_2, '{{md5(secret_str)}}')"] cond=and

## Embedding
6O/78CT+CBTx+hcFC/4FA/kKBQgJB/z19x796PvNAvQKBhXwCvv1/AUB5f/p/Qv5GhP+8e0G+N8O+e4ACQjWFQcQBPT9Avv78RsD+ur6+ujtBvUBBg8BHx4A+PoYA+AAGQIAf/X57+0VBv4ABwkIAhjgBvcGCfX2BgQM8xYHHBsGBAYLDQ8P/gb4DfD9CwP59gbuAvD4FBLvCfj/Gwn//QTs/Tf02QMZEevu9Q7k/Pz+EwYM9+0CFPcF7AUSFezm8AkR+fX0BvAiBf4N6vfvD/cB8A8LBM0C9hwbCPAEA4/5Ben49AX0+PwaBuzN7gAa6P4LBfD4+BILKQMX6xMJ/9kW+P0RC/sBAQrlGO35/AMDAAX7ExMG+ez2ExMC6vIZ9wn4G+v4Igb9Cf7qAwQF+AAL9/j/AO4V+fv++P8NA5z9EAX5ESLg3/r7APYLBRce5wn2AQ01DQv75xMSBev+DP4DDwMHCf/yDPb4+/n0BA3+9u7+5h4eFfHpCQj5EA/0

## Metadata
- source: marked
- severity: critical
