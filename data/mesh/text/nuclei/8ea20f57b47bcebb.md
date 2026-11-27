# Slot: 8ea20f57b47bcebb
## Domain
security/nuclei/medium

## Invariant
WordPress Duplicator Plugin - Information disclosure

## Context
tags: wordpress, wp, wp-plugin, misconfig, disclosure, unauth, exposure, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/unauthenticated-duplicator-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/backups-dup-lite/tmp/', '{{BaseURL}}/wp-content/backups-dup-lite']

## Gate
- word part=body values=['Index of /wp-content/backups-dup-lite/'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
+eX+BhzhCATsCQoEAgwWAPAQ994lAg0D8QrqCv7QB+3y+BQD+QP0AfkG9PsB/wUBAvkh/QoSFfEcC/kQBxbYEAMS7u/8Bv3/ARIVAwX19A0UIP7i/+0K/Qzq7usW8/74Bu7of+sFAQYP8uLt/wwS8AriAPIJDwYMAfEbG/kF/BUQHgALAwMB/AoDIPr9CO/37R7hFgUK4B3u5gIKFf7/+wr5ACr91/sYAujy/gDr9Pj+GAII+erwHPf8/AgFIeAC7/7+/AIL9/QKCQEP7Bj/3g/t9f77AfYN+xAb9vz3+5D28Q/p8QUD9wYGE/X+BQgc8/sa/f7+5Ar8Kxz++vkf9N0GBuUCBf8FDvnmDvbwE/0VBfsOHiP05QMIAA4CC/EJ/P7sK/TyLBj7Cgn25+kMCQoaAe4G9v4hDv795+MR7o7mGQ/g9RjU9+vsCvQABiP+A+0IAvNDEfICACIGB+7+BfwJCQP4DPnzDvTtBeQLB/sHEP8GDAL9+PMM7vQIBQ/2

## Metadata
- source: marked
- severity: medium
