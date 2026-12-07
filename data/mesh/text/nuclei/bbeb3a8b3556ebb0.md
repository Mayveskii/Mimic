# Slot: bbeb3a8b3556ebb0
## Domain
security/nuclei/info

## Invariant
big-AGI Panel - Detect

## Context
tags: panel, big-agi, llm, ai, chat, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/big-agi-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['big-AGI'] cond=or
- status part=body values=[200] cond=or

## Embedding
5QYCCSn1BPsD3wLvDhUJFgQGBPkNAgcC8hT04QHNCAgL+gMN9/T+ARYF/f0BAhII8gAlBvsK+QIXAPwNAx/CF/8P+PjwGQ389RwSBxHvGAsFBOvv4+vvEhb9/P37Bu70CfT7fvUH9hAL//TzAAcBAAXsAuEMAPsG6fwa8wUJDi0PGf4D9RYaFi71A/X9Bgzn7QfyB/XzCTfyAQACFfb0Cwj/+C0Kw/b/EvnyE/z+5+7jEwcC/979GwHs8vMW9uIJ/Rf48v/79PAbBfEa3u/+4gj5AP8HC9b/DhMGAgjw4YH6AQ3Z4Af7DRARIfXa7Qn98fsDBfzs9QH5PQgGCwEJBOYNEOYU9fjt++vXFgYT6Qb6DwQTFPL/3/7zARck8u4R9O3/DPAIGP3yDAX69v0DFPQXDQMW7f8hBQUF5+MX/pIlHxzX9grf8Pz+D/kE9xYVBPISCPxDFgn/8vj0BAP0FOsCE/L37wb3FfP7CvkJ/fcOAfblCRAGAf/4CfYMCgvr

## Metadata
- source: marked
- severity: info
