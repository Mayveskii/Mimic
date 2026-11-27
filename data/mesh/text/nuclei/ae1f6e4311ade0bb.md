# Slot: ae1f6e4311ade0bb
## Domain
security/nuclei/medium

## Invariant
WordPress WPQA <5.5 - Improper Access Control

## Context
tags: cve, cve2022, wordpress, wp-plugin, wpqa, idor, wpscan, 2code, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2022/CVE-2022-1598.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-json/wp/v2/asked-question']

## Gate
- word part=body values=['"id":', '"rendered":'] cond=and
- status part=body values=[200] cond=or

## Embedding
+Nv38vz0AQr4+wcBDAz2A//7/Q8SAQb33/7s8fO47fr7ABj47P75FwsB+fsN/QgNDfb++vgUBgEiEPIOBwDAHQgT/ur6/ej6/RMUBvb4Bf4FBADxBvH0DhgH/MkbCPT2Gfzgf+kE9PUXC/T1AvUR9BPW+PX++/4F/+oUDAAHBhYKEQAFCwMO7gANIezyCPv76y3TDRDt+BX2CPgkFgcO/hEE4i/66PcH7PEG8gP+/QL0HQcJ8Pz2D/349AIjFO7lzfMMAAL9E90kBvoM9gwA+/f47fnv+/X+7CMMFvkS+pD89QHj8gnv6w4RGPj0/BIj/P8G+fsH9wQKLAIc9Asa/94UDuoL9wYKCvrbFvj2Df8FCgD8HRL88/roBQ/uCOr6ARP3N//mLBD+/Qjx7gX9/wwBAwIM/Q0fDvnr6OUW8J75EgD2/xbd5/PuE/cDCgb4BgIL6AIsDAL3EBQN/vn5Hf4FBg39DQTzFe76//QFFhkQDwoFABINAuX0/QT3CgT+

## Metadata
- source: marked
- severity: medium
