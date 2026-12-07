# Slot: 8afaecfb2db761ccd44627c3
## Domain
ai

## Invariant
Network Domain — Sources

## Context
# Network Domain — Sources

Where the network domain behavior comes from.

---

## graphify

**Principles taken:**
- SSRF protection: private-IP block, metadata block, DNS rebinding guard.
- Streaming fetch with size caps.

**What Mimic does with them:**
URL validated before every request. Private IPs blocked. DNS resolved before connect. Response size bounded.

**What Mimic does NOT copy:**
- Graphify's specific proxy configuration.
- Graphify's CDN routing logic.

---

## hermes-agent

**Principles taken:**
- Error classifier: network errors classified as retryable (rate limit, timeout) vs permanent (auth, not_found).
- Streaming health: 90s stale-stream detection, 60s read timeout.
- Credential pool: multi-key rotation, env fallback.

**What Mimic does with them:**
Network errors classified before retry decision. Streaming monitored for staleness. Credentials managed via pool, never hardcoded.

**What Mimic does NOT copy:**
- Hermes-agent's specific API retry formula.
- Hermes-agent's backoff curve (Mimic uses exponential backoff).

---

## exa-mcp-server

**Principles taken:**
- Web search tool: query → structured results with metadata.

## Embedding
AgAAAAL/Af8D/gAAAf8DAAIAAf4DAAD/AQAA/QT+AQAB/wD/AP4B+gEAAQABAAL+AP4AAAEAAf8A/wH+Av0B/QH+A/8A/wH/AP8B/wD+AAAC/wAAAP8B/wEAAAABAAEAA/8C/AD/AQAAAAEAAP8CAAD+AAACAAD/AQAB/gAAAAAA/wEAA/8AAAD8AwAB/gEAAfwBAAH/Av8A/wP/AP4G/gAAAAAAAAH+AP4A/gAAA/8A/wAAAwACAAL+AP8BAAAAAQAC/QL9Av0A/wD/AAAB/wAAAf8B/wH/Bf8B/gP/AAAB/QD9Av8AAAAAAAAA/gEAAP0AAAD9AP4B/wP9BP0BAAAAAvwCAAEAAv4A/wL/AAACAAD/AP8AAAAAAf8CAAAAAAABAAD/Af0A/wAAAP8B/gIAAgAAAAT+Av8B/wX+AP4B/wD9Af8BAAD+Av4AAAEAA/4BAAIAAgADAAIAAv8BAAIAAv4Y/QQAAvgBAAIAAQAA/gAAAQAAAAD/Af4AAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/network/SOURCES.md
- weight: 1.00

