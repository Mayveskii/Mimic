# Slot: 05c8cd2f84b7beeb
## Domain
security/nuclei/critical

## Invariant
Ruckus vRioT IoT Controller - Authentication Bypass

## Context
tags: cve, cve2020, ruckus, vriot, iot, api, backdoor, auth-bypass, vkev, vuln
cwe: CWE-798
provenance: nuclei-templates/http/cves/2020/CVE-2020-26879.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['{"ok": 1}', '{"message":'] cond=and
- word part=body values=['Invalid JSON'] cond=or
- status part=body values=[200] cond=or

## Embedding
+Oj2+QnzERDqBRDsBPcX7v0HAxENEgnj7AwI8/XNA+oIBwAD8Pz9Bxn19PEJCAUHBAgcCf4ZFuwUAhr9DArTBAMH/er/8/339AUCHQEAEPbuD/0IAfgAFRkE9/IqAOz4Du/sf/UH8/sX/Png/wUNFBzwFQsHDv4F8+0mCggDFBcCE/YK8gAFFP4P+P4ADAn2CAfxDwTfCyjyEfT++RkJDgXy8i0JxP0T9vnt7PDz+vPyAfQQ2vHuAfkQA//6+eD84hEa/vvx+d4jBQb+5/Dy7Anv/Af7BeLx8SkL/f0U34ny7AkD7fHzAvEkGt7xAhEW+QQN9/b1AQEDL/sa9fQK/t8b/wEMFPbuEPnhDPABGRQABhEDGg4A8PoHEw348OwFFAX9Lfb8MwD3DArz9hIF+ur1DQgJAQcN/vEI8wIWAp3+FAUGAQjZ0uj6CAgGEhgZ7Qz4+A80B+0B9A0R/uTkGREc+wLzE+7pDwMIAd/+9hj9A9/vCRMC9+HqCAUDFPwC

## Metadata
- source: marked
- severity: critical
