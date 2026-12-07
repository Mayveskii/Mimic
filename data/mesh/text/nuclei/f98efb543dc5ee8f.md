# Slot: f98efb543dc5ee8f
## Domain
security/nuclei/high

## Invariant
Quick.CMS v6.7 - SQL Injection

## Context
tags: packetstorm, quickcms, sqli, cms, vuln
cwe: CWE-89
provenance: nuclei-templates/http/vulnerabilities/other/quick-cms-sqli.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Log out</a>', 'Settings</a>', 'Plugins</a>'] cond=and
- status part=body values=[200] cond=or

## Embedding
0uj7BhXvCf/uAQwDGAL/BAIFBvz+AfH75gIE6PfLEery5AMN6f8HFBcX8xT47AwRCwMNAfwRAvIQCAMFAAXQFvMS/Pn0CAID9yj/CgEKCQTyBgTv/fztDSb0AvIcBO4RBO/of/AD6gsU/vffAQn8+RPrCeUYGPcQAf0ACRoB/RYAEQwK9AsD+RbyCPTq8/jx+R31Cur0/R3zDfEbERcR/vn47i4P3PYO9v3tCPv67eX1AwgO/AMDGPz08/UUBuf5AP8C7QXyDukmEPAW3u/24v/y/AkGAOoC+RwX/u0M84cJ7/jj8PL8BhEXC/DOAv/+9vX6DPb37wwJPQ8H4w0CD+gMDP0S/Rjl8gjWHfUF8hsC9CH5DAsD9//9DBvuAev56gzsFfviK/4AEAH9+wAKBggHCfsKCBMX7fgH7/Qb9aMLFwf/7hHg3fMKCvcUBRAP6gUACgUyJAMg+RUJEfwCBP8YBgAB/QHgH+kG/fUO3QYIBQrw/BL+Dfr7BQ3xEQrm

## Metadata
- source: marked
- severity: high
