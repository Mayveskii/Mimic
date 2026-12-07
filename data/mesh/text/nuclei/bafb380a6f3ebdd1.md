# Slot: bafb380a6f3ebdd1
## Domain
security/nuclei/medium

## Invariant
Vite - Information Disclosure

## Context
tags: cve, cve2025, env, vite, disclosure, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-62522.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(body, "SESSDATA=","WEIBO_COOKIE=") || contains(body, "VITE_")', '!contains(tolower(body), "<html")'] cond=and

## Embedding
++/3AzH5Awf1DwTuBggIF/v5/QEeAhDw8BL29PTNCuvxBwoE5v3x/gkI5/X1BA4BBfkZBOEU/fIaBvYODgq9EwcK+/Pw/P3u9RwJ/g72/e32E//yCvQLITD18u4VA+D5F/f0f+UI+wEjA/TpB/wUDBffCP0RDgTvB/8cAvgPCh0AIQUU9v/7CQvzIuj2B/Lt+x7wDADvCCjW7fz1EvLyDRPv80H+zO4lLd7/AQXx/f3/DfIU8O/4JfoT5QEVCNz58QoB+f4E9+0V//8e4fv12w/3+w/7+OcC+hweAeTs8of3+wXxAAr58gIBHOrAAfEs+f8M+vb0BxAVNvv0Ag0ZBNwU/Ooj+/EH9vfiGeb/AQkDBSARGxbv8PcG/g4F3+kMBgAAJvH1KvvwDATr9vcK/voNCPMT8/wXCgftAu0S94r9Iwvr+hrc3QMNAPr+AyYk6AMF+vs+Eur65yUFDPv3CRYACPf9DPgK+uwIDfMT8hHqCgL1/hMQCO/9CAr//B3n

## Metadata
- source: marked
- severity: medium
