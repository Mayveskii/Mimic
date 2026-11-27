# Slot: 839ee7cd099ffafc
## Domain
security/nuclei/info

## Invariant
Allied Telesis Device GUI Login Panel - Detect

## Context
tags: panel, allied, allied_telesis, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/allied-telesis-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/public/login.html']

## Gate
- word part=body values=['<title>Allied Telesis Device GUI</title>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6xL8AxX7Gwv18gT2Ax4P/Pn8APoMAQ75ByP06QbX8Anv/RMP7fr+BxQP+vgG7hj2AQIs/A0U/BUJ+voIBArLGwcDC+sABQcL8QkFDBHoDAH+E/T1A/f7DA8A7v79BvTlFv/5f/wF+QcX9+8J+fsP/wcA/vT4CgP86/km4/cEFRAD9wL6DB0PDSj29wP89xHj3w/rCfb5ESLwBf8THBEEBQrv/x4J0gcMB+rsAfEE7fD0EQ8E8OHrCfwD7OYU++b26w4T8gTm6vMk/PoP9QX95RL9/wobB+EK+igL/Pz834b1/hLY6fb+/PgVI/zO7f0R6P/5EAz5CwgYNAMNAAcQCfYKCukb+vLuAv3gFP3/C/38GAwFEv4B6wblBQkPAfcH7eL0Iu4EIPv8AP8A/vQIB+oZBOsLAQcN/vwD5egVDJcUDh7s9xft+OgHAgIO8Ckf7fgD/fc6EwAA//cIF/bnDvwABQrs7O7qGPHyD/Hv+PX3+vX1CAgTEfn++/AOFgTw

## Metadata
- source: marked
- severity: info
