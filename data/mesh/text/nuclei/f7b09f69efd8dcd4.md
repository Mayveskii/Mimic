# Slot: f7b09f69efd8dcd4
## Domain
security/nuclei/info

## Invariant
TRENDnet TEW-827DRU Login Panel - Detect

## Context
tags: panel, router, trendnet, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/trendnet/trendnet-tew827dru-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['var model = "TEW-827DRU";'] cond=or
- status part=body values=[200] cond=or

## Embedding
4hMCEiYCCw3x+Q7r/SAJ/PkQDP4IFQr17RIC9QjOCvPp9QcI9fD++gEL/wHyAhYV+fkb+wMd+QgN9f4XAgrIDggGBPT4Fw/84wsXChb6FQcNCgT1BPAEEQHo/fMC+OvaJwn0e/cH+AQK6AP9AQYB/wbsCub+FQEE8/Mj6PsHDBcCEef6BCINDRTy4wb6Ahnc4xHqCv/4EDD+9vITHv8I/Qv8/h8JzQX18+TyBfr67gAF//YG7+v1FxYF8fYL/9394v4L5gry+/AlDvsP4/v17QTs7goTD+gB8xMIBf4B34H5/wfr4vIBBxIXMAbQAhMR5v0AA/P3+fQPOPwPAvsBD/oeCvEO+fDs/+7MCPsDAgH+FxgTFv8D+QjzCwYU/PIF99vyIPwAGg0QCvwE8uwAA+UXAe0Y/gsaBgX1/uAM+4sXFhv89BEB5N4GH/P/+h0I9usAAfEyEBH/+QkC/vjuD/USEP7v+OjjFe/+E+8HCwIJ/vf1IhEN9gHg9gEGEvkI

## Metadata
- source: marked
- severity: info
