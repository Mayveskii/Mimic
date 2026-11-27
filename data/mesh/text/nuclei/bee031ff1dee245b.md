# Slot: bee031ff1dee245b
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Flickr API

## Context
tags: xss, csp-bypass, flickr-api, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/flickr-api-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'flickr.com'] cond=and

## Embedding
8+r29A8A+gDuGAoMFQ0N/wsLAA0VCA7s5AsH7PHOA+Tr9wX19+r7EgcE7+/p9wkK/f8ACgkLBPIdDf8KARDLCv0W8/vwAAMP7xkWFg3z/wIH8u38HPYIFCMS7+Mk8trsCAHyf/QHC/sR7O/6BhEXAgr3AuYJDvsD+wAZGAMCASkCBwn4Avj9BQT9CeUHB/7y/hX8H+7z+xP6+gEN9/v0AgPl+CkC2RMG9PfsAP3k/QQABvL/8eDsFvQDAAAF/9vw7fP9/Pj//e4pAvr+9fQQ/A32+Qf8BPX9DgoMB+8H54jm9Qb28fLs+hgsG+bjCvILBfsT//386xfvNisO/v0KD+MJFP8LFP3+FvblEun1FAgKAQnzJAkM6ggAC/f8A+H69QT1C/T1MBXr/Br0+fv6FQwM9gEK9vUR/vwD7/AXB5v4Dwby+yPq8Qf8JAEC9RH7CAYF9vxFFP32AyYHAf3uAQsKCxL3BPbqAfX5/+EMDRP3Affw/RcWAOj7B//5DRfy

## Metadata
- source: marked
- severity: medium
