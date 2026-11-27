# Slot: 14daab71afd5fc59
## Domain
security/nuclei/critical

## Invariant
Mitel 6000 - OS Command Injection

## Context
tags: cve, cve2025, rce, network, mitel, oast, oob, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-47188.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- word part=body_1 values=['ringtone.html'] cond=or

## Embedding
9vfz3iD3AgXv/BDhCvUCA/4A+PIM/BXn+xT/9fy+E/X88fj6/v4D/x3++wQF9gv5EPoT+AkNBeIKBgcO7AvIFQoJEfLyFPcGAREOBvzwAP757AT3Ag4KBxgK/v0w+ukJGPPof+kD7vMfAwX4BhALBwjfE/EMA/f7A+oOAxD+ECABCe///v0OEQTkBvTpAgH09x3yCf3oBCfeEv0KHRr4APru7jL+5PEVCffy/g4D/wLlDPYF7woB+wgO6/8P9+wE9Q8H/fn3AO0tAf/76u/u7A319QkaDd8B8AIVB/UQ6osSAvPzAQT7+gAKGPvg8wYb5vQU+vL2+wz6LgUC8RwME+QFDQIcGA/3+vrhHPL+/Avx8QX++xf+9fz7+hkF9+cd+wvrHe0FKf3xCf3lDvUD8fb4AwsIDgIU8gAE//cZ758AFQwK/w/x5f38Be4DABIe6AHy/wE0BPj9BxH6EPwAAf0ICvwGB/7+CQMD+vP78g72CfX3AQ4IHPziEQrqFRT7

## Metadata
- source: marked
- severity: critical
