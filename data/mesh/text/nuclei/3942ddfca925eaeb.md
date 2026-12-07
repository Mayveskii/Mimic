# Slot: 3942ddfca925eaeb
## Domain
security/nuclei/high

## Invariant
EventON Lite <= 2.4 - Authenticated Local File Inclusion

## Context
tags: cve, cve2025, wordpress, wp-plugin, lfi, eventon, authenticated, wp
cwe: CWE-98
provenance: nuclei-templates/http/cves/2025/CVE-2025-32614.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/eventon-lite/readme.txt']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "EventON Lite")', 'compare_versions(version, "<= 2.4")'] cond=and
- dsl part=body values=['status_code == 200', 'regex("root:.*:0:0:", body)'] cond=and

## Embedding
8+/99RP8AQzuAgMKBPwI7/n25wYb9xH47wv6+QLK9vDy+Qn59/gGFgT79/L86AwT+gId8f8W7/kUDf4RDhrMJP0P8fAA+O0ACycRCwYA9/nyCvr2AwMDFhD68uUJAfEEEQLuf+UU7AEZBev1D/cG+g7cDf3/CPcPG/wN+/0GGAgQEQAJARAL+vLsDPMBCPYA9hXhEwn2+BPjBv7/DgHz/wgACTXw0QoM+wL/9AftBQf2APoO8vXuFv/wBf4OHu307uoVB/PnDt4gAQQS8ALz9v307PoM+O8F9B8M+9P8+YfxA/n48fMP8gscEfztAAYW6A8JAfXn9AoALAMD6wIO/OIOBfEVDxLzC/vcE/AIAQkCFgkSGRr79wb58PX8BPkS/wrxHP/2GAH8AgX39wQFCgwRBfELA/sOAfPp7e/79pYJJA/4Agns4QT3EP0B/Bf6Bfv4AQQzBvwLCgILEO0CDQT7/RMAC/r0GvDx/O0DAQoGF/7/AgQaB/D/Egv9DhX1

## Metadata
- source: marked
- severity: high
