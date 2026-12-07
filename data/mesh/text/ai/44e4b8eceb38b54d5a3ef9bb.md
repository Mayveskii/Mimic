# Slot: 44e4b8eceb38b54d5a3ef9bb
## Domain
ai

## Invariant
ADR-0009: Exa API Integration — External Knowledge Ingestion Pipeline

## Context
## Implementation Details

### Environment Variables (.env.example)
```bash
# Exa API Integration
EXA_API_KEY=                          # Required for Exa tools. Empty = tools disabled.
EXA_BASE_URL=https://api.exa.ai       # Override for enterprise proxy or mock server.
EXA_MAX_RESULTS=10                    # Default numResults for EXA_SEARCH (max 100).
EXA_TIMEOUT_MS=30000                  # Per-request timeout.
EXA_RETRY_MAX=3                     # Max retries on 429/5xx.
EXA_RETRY_BACKOFF_BASE_MS=1000       # Base delay for exponential backoff.

# Auto-Ingestion (Tier 3)
MIMIC_AUTO_RESEARCH=false           # Enable orchestrator auto-research on mesh gaps.
MIMIC_AUTO_RESEARCH_MIN_SIM=0.4     # Similarity threshold below which gap is declared.
MIMIC_AUTO_RESEARCH_MAX_RESULTS=5   # How many Exa results to fetch per gap.
MIMIC_SEED_DIR=data/seeds           # Where auto-ingestion writes raw seeds.
```

### Code Structure
```
internal/
  tool/
    exa/
      client.go      # HTTP client: Search(), Fetch(), rate-limit backoff
      types.go       # Request/response structs matching Exa API
      config.go      # LoadConfigFromEnv() — reads EXA_* vars
    rtk/

## Embedding
AAAC/wD/AP8C/wD2AP0FAAEAAQAA/QD/AP4AAAD/APwA/wAAAv4A/gD/BP8AAAH/AP4AAAAAAP4B/wD/AAABAAAAAwABAAH/AAAAAAL+Af8E/wD/AgAD/gAABP8BAAD+BP8A/wAAAP8DAAEAAP8AAAH/AAAA/wD/AAAB/AAAAP4AAAIAAv4A/wD+BQAAAAL/BP4AAAEAAP8DAAAAAv8C+wH/AP8B/gD9AQAA/QH+AAABAAAABAAA/QL+AP4A/wAAAgAA/QH+AQAG/wD/AAAA/wD/AP8D/wEAAwAB/wAAAP8B/gEAAAAA/gEAAP4AAAIAAP8D/wAAAv4BAAD/AQACAAD9AQABAAD7Av8A/wD+AP8AAAcAAP4A/wEAAP8D/QD/Af8CAAD9AP4AAAIAAP0BAAAAA/4DAAAAAQAB/wIAAP8AAAIAAv4B/QAACAACAAD/AwADAAMAAf4B/wIABAAD/QH+Av0YAAL/AP4BAAEAAAAA/wEAAf8A/wEAAQAAAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/adr/0009-exa-api-integration.md
- weight: 1.00

