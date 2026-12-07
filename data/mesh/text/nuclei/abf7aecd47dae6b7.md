# Slot: abf7aecd47dae6b7
## Domain
security/nuclei/high

## Invariant
Wix Takeover Detection

## Context
tags: takeover, wix, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/wix-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['ConnectYourDomain Error | Wix.com'] cond=or
- status part=body values=[404] cond=or
- dsl part=body values=['!contains(host,".wix.com")', '!contains(host,".wixdns.net")'] cond=or

## Embedding
7/31AiP2Bgn76v31FQgKEv36+f/++/39CQ3/8APJB/UR/hYD8fr1Bxf9+QgC/gEQ+A0e//X/EvseDQcMCRzTBQsLB/zuDxEJ7iENCQ729wHoBPXr7wMCDxsH+f4W//PzCgcLf+cNB/kb++vk/QgT+AXvEfAS+/79A/sW9Pb/CRoH//gB7+/5BQrpAQr87hTw5w7vA/zq/C7n8e8KGwv5EAX57TIHy/4SAvjg//z96+n0BwwI8OL8EwT67PcJDuUC6xD9/f0D9PQQCfTy7fcC8Qv38vsDDOT1CA7/D/sE7I0K6gjk4Pzx+xMCH/zR9wUQAPQC+uz89wcNMRIU+QP3AfINGwMQBP3s8f3gIfbwAR4JGhYMEhH+8AIIBhAL+eoP8u7lDef3Gwz0/g7x+/4c/e8K+/Ah/AsbBwsU5vEO/p/5HBn0ES7l9PwAC//yAQgdAv0I4wBEDAQF9w8D/vEDDQL+Fv8D/v4ADvPyDOsMAAgED/nf+BH5AeP8BfEFDAkC

## Metadata
- source: marked
- severity: high
