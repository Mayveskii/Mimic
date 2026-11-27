# Slot: 4bee4125fab2f5bc
## Domain
security/nuclei/critical

## Invariant
User Registration & Membership <= 4.1.1 - Unauthenticated Privilege Escalation

## Context
tags: cve, cve2025, wp, wordpress, wp-plugin, user-registration, privilege-escalation, vuln, vkev
cwe: CWE-269
provenance: nuclei-templates/http/cves/2025/CVE-2025-2563.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['success_message_positon', '{{username}}', '"success":true'] cond=and
- word part=body values=['New member has been successfully created.', 'member_id', '"success":true'] cond=and
- word part=body values=['Howdy,', '>Select {{username}}<'] cond=and

## Embedding
7OLy7ggCDQoB/ggDEggJ/PAB8/oG8AYF7gHx+/bPA/IQ/wb+9QQHD/kC8foG8gcL7AAW+wMlDwQOCfQEAf+8FAUV/Or1/QMQ/xMaDgMC+vUDDQcBCvcIAAT45+Id/fL5EPHqf+oJ6PwbBu7x/f8IDRriBfwD9gIICvES+wEE+xsPFgAHBQkJ+fsHFP/6Bf7rADPuEggA9QrfA+oFEwfq/wXu9DMOxgwPCvwC7gYLCgQAFfkR7u/tAAUN/vUsEOP32PwAEfT6D+cXDgEQ9Qf99Qz78wQA7vYI9xYVAO4TBJX7/gbq5xH39v8oFvz6EBAR9AUJ6/wF8wERJAf87wIS/s8PBPD7Bf74/hXhD/X/EwwAFfYRGx/57f32AhHz+PAF+P//KuH1JwkA8wju+/j48QAI9PAU+QcLDfn76+cD+J3uBxkGCRPX2vX4EfcAChcI9gPq/f8wCfoDBhgE/Ov0GAX+CBDqDvfxDhT7/e4R+RIGCAP6GgsOBej47/cIAQjy

## Metadata
- source: marked
- severity: critical
