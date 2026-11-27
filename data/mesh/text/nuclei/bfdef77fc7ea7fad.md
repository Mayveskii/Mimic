# Slot: bfdef77fc7ea7fad
## Domain
security/nuclei/medium

## Invariant
Jakarta Tomcat 3.1 and 3.0 - Information Disclosure

## Context
tags: cve, cve2000, jakarta, tomcat, exposure, vuln
cwe: 
provenance: nuclei-templates/http/cves/2000/CVE-2000-0760.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/examples/jsp/snp/anything.snp']

## Gate
- word part=body values=['Request Information', 'Path info', 'Server name', 'Remote address'] cond=and
- status part=body values=[200] cond=or

## Embedding
8+7//S3qBxbsBwzi+BcWGfb//u4a/QP4/BwP+AXX+N36BwEM6wL2CAwP7/7l4xXvBv0fBxEE+OoeEOv+/xzJGgf/APQEBvIDABQN/wv5+uX7AgTq9/oIGxXr6uMn9uoCCf3xf+76+Qsj9/3cCQYSBQb/CQAZBAoEC+sdAvoHCRoNEwbx8+8FEAf1GPv6/wnx+yD8EPbtBDHv7ffzCw3+DBbv3z4Ez/oWGf/1BQX18vYKFAkZ+Oj0JAMB5RMLBen19BUB/RHv9e0iCfgP3g/u6vv27wwRAOMBAA4iA/QS9IX7+fbg8Pz5CPcYC/nf8fcg9woN8vrs/B4IPgr08AoK8t8E/eoQ6QAI4vvtDt4C/hD/9iYLDRHq9QT8+h0E7gcFAPjyJvDyMgvrDv/s8w4OFQcVA/Qh/u8R+Pr48eIH/IXvAg/78Abg6Pv/Cer/DSEPAgzvAP1IGef68h79CfXuFQMCA/kF/w4FAQT0CvAG+gr3AOkC9hEU9+XpDhUWChIG

## Metadata
- source: marked
- severity: medium
