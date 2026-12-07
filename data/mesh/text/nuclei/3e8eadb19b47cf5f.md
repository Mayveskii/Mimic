# Slot: 3e8eadb19b47cf5f
## Domain
security/nuclei/info

## Invariant
PostHog Browser RUM - Detect

## Context
tags: tech, discovery, rum, posthog
cwe: 
provenance: nuclei-templates/http/technologies/posthog-rum-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['window\\.posthog', 'api_host["\']?\\s*:\\s*["\'][^"\']*posthog', 'posthog\\.init\\s*\\('] cond=or

## Embedding
7v8ABh/cAA357wrw+QsGDf4G//sMB/3s9QkF6/vVAef4Agv/Aeb8B/4B8BEABAYF/gIIBPsGDf8ZFf0EARXOFA8L8vH5IAMP4xwQDSHx/wb9Bvb38+f8EQMB7vICC+32DQEQf+0GC/AWDfP4CgoR9gbvA+YCEvr5AgQi7QMDBiP8Hvf1BAAKBxztDwfm9Q3o5wsUCO/6BBro9/sHDQgCDPbp9xsL0vUNB/r5HPbv9e78EhULAO7+FP0D5PQSCP/z+vcG/xMKAgAa//MG4wcR4/vvAQAJC9UBCAwKBP/28ov4+v7k6fj5BwgWCvbV+w0P3AkM/QPz7gwANyf39/38+N8FEQMCBgT0/wfXEvjuBAf/FgP1COn7+fD7BAYF9QAY9uf7GfkDJgT/DQP79w0KG/QaBfQWAe0b+gb7++gLA6ENGhMA/hrb/e/+E/b++g4AA+8F/vdCDPn6/woMD/MEEPb1EfMH9vTyAOXkCOn8AwAHCwb2CRIRFev0AQYZDB8A

## Metadata
- source: marked
- severity: info
