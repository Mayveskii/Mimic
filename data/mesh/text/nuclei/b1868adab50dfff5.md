# Slot: b1868adab50dfff5
## Domain
security/nuclei/medium

## Invariant
Grafana - Exposes DingDing API Keys

## Context
tags: cve, cve2025, grafana, dingding, dingtalk, apikey, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-3415.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "dingtalk.com","dingding-context")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
6urkBg7lDxH0B//iE/IJEPQK+foLEQ3k6AsE+fa+BvwTAQMF9/fwCAb/+P737vz3BPwFCgELCO4PCAIVCwLVFAoS/vEFBgX29hkSAfj9Du7y7vkADP8TFhH59vQWEOoVEv3+f+7/6+0I+v7gDxQTGg3r+ugBEvT7+fAN9PkPAhn+BgQHBAj8AvEACgP4/vn4+wbsBg/rABP8DfoECw76ERXpAy0Ez/sL/fX+9un/APP2/vcX9fb0DhYD+QUS+uz67RUGAQD0A/MZBf776fkA7BkJ9g0N/OwP/Q0HBuT55Zf0+QEB8gTiBgkPHfTyEBIa/vYGCP752ggZOfv89QgO99gSCQIeBwAA9frkFfD1/QcL/iACFg/38OwD9hIK/Pj/DQ72GPz8K/YO+wzvCwUPB/8CBPcOBAkTCADz8eX9BaQFGRf2Cxnm5f3xEwX3BRQg8f0I7fpDEvrs6woKBf7yEhIGDvX6+/zqE+wI+ekFAAb69PP56AwNAvUEEgf4CAT0

## Metadata
- source: marked
- severity: medium
