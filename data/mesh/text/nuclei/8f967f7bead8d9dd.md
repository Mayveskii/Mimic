# Slot: 8f967f7bead8d9dd
## Domain
security/nuclei/critical

## Invariant
Contact Form Plugin by Fluent Forms < 5.1.17 - Unauthenticated Limited Privilege Escalation

## Context
tags: cve, cve2024, wordpress, fluentforms, wp-plugin, unauth, wp, vkev, vuln
cwe: CWE-862
provenance: nuclei-templates/http/cves/2024/CVE-2024-2771.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', "compare_versions(version, '< 5.1.17')"] cond=and
- dsl part=body values=['status_code == 200', "contains_all(body, 'Manager has been saved.','{{email}}')", "contains(content_type, 'application/json')"] cond=and

## Embedding
5eH49P34Bwn+/QAKDAMQ/vAB7PkUAAUE5fr68QTMB/4IBAcF/O8ACwAD9u0L8QYJ7+4T7gcUFQIR9PgMAf/IE/we++/7+AP88RQgDvr99wINBPkBEQUD+wvw7NcW/+n5Fv/jf+YJ5usUCuvpAgoFCgzs/voC9PP6CPUb/AEG/BgOFQAA+fYQ8wEWFwH5/fH47jbjEQH89RzpAfkSEwv3/wv67UEBxPobE/0C+A8FAAf5EfwW8QMAEAIABfMdCdr46gT4E/n/EuwaEv0Q8Ar57Qjz5gMR/O4R9RgU+vn1/ZH/+vnx6BD1+AgVGPH+DxAT8fYI/vwF7AAUK/b45ggOAdEX+u4FBwb+9AnoHfr6AgoFA/4KFiD26wb6+An7APr7DAb5KO72HwoB6wfx+vUJAgP/AvEJ/g0OBvz17+EW7Z7xChUGCRfX3vXpC/YKDAwN9Af48vw8Cvf4BhEO9u/zIf8J9g8BA/XwGQYC9PAICxAEAA0NExkKCvP0+RECCgf+

## Metadata
- source: marked
- severity: critical
