# Slot: d1caebfaa9ed38ed
## Domain
security/nuclei/info

## Invariant
OpenAI API Test

## Context
tags: token-spray, openai, ai
cwe: 
provenance: nuclei-templates/http/token-spray/api-openai.yaml

## Actions
- mimic:http_request method=POST paths=['https://api.openai.com/v1/chat/completions']

## Gate
- word part=body values=['Los Angeles Dodgers'] cond=or
- word part=body values=['invalid_request_error', 'Incorrect API key', 'invalid_api_key'] cond=or

## Embedding
4/MBDzD8EQ/0+fPoDxoMFfQB+ewM9wjw6hsG5xTVDfP4+QYJ8OcC+xb8+AIWHggZ6g4Y8fkJEPATEAQV9xrOEv4N6BD+Dw4ECBsKEwj9DQ38BPf1/gTwFSby+fsLAuoAEvbyf+H58vEO7e7X/AsNAA3v9dEQEPj0DQAB8wAGEBr4AQD95vcKCA7rAgf6CAL26xEHGvn3CCrqCQAFGxMHE/vx6Sz9zv4HAfsFD/IC7vUFEhIX9eoLEQT+9vMO/9//7RX9+QwHBvog/A4L6vQI4gUD7v79BeH99vgMF/n934L+7hn43AD8DB4TEPbbEfkR9P4WAfH62Qv8QQz3/vL/B9sZC/UIDPTzAQPZIez08gL67gr2EPv65f4H9hMN8fIU5ATqFfIAIwX9DP3t7BIN+gMHAvMm+/0w9xAV9v0a/pYRISTt7x3l2wEIFfb48hQN6vr38w9G+f0FBxUX7wT7/Qb/BPz49QkADPoB9Pj8/fb9EejxABsND+Xk8vr5BBbx

## Metadata
- source: marked
- severity: info
