# Slot: c4d1f05ae8a7bbdc
## Domain
security/nuclei/critical

## Invariant
The Opal Estate Pro – Property Management <= 1.7.5 - Unauthenticated Privilege Escalation

## Context
tags: cve, cve2025, wordpress, wp-plugin, wp, intrusive, plugin, opalestate, vuln
cwe: CWE-269
provenance: nuclei-templates/http/cves/2025/CVE-2025-6934.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['opalestate-register-nonce'] cond=or
- dsl part=body values=['contains(body, \'status\\":true\')', 'status_code == 200'] cond=and

## Embedding
8e8A8w77DgoDDgUABAv+BPoR9wca9wH3AQHyAvXI+vIJ+gwI5Qv6BvwHCP/2+xn/7gMM+gEbDvkLBvYMBQXNFQcVBe77/AkGBQwSDwT99fYA/vz3/fH+BB789uoZ9fkABfX7f+cI/fcdBP/5/gIADiDrAgAJ/P37BvoKCQAEDRAMGO7++wELBwQEGf3v/wTxAR/6B/b+7RLsA+8MEAH2BQUB9S76zfsVAf0M+P8GBP/5/vkH6/wAEvYE9vUYDO765P39E/D8DeopEggP7QYE9wf4+wH9+vAN/woWAu0IAJT47/L78gX17vgWCfsKBg0P+OUH//gC8xALIfUA+AQLBNcH+wEI+vwHAgbzDfkKGggMBAUVEQ7s8QP+7xD8BPoD/QDqDO/qGPnn7Q/y/fUC/Qb7APIF8f4EAv8D9e0I8afvCQb7Bw3o8QT2DvgDEvYS9g/1AwQzCPv1CRP7/+31EQn++hICAPn5/AoABesEBgsE/Pr8AAQMBfv6+AkFEQP0

## Metadata
- source: marked
- severity: critical
