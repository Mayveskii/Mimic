# Slot: 7a5e5caeb85d2ffb
## Domain
security/nuclei/critical

## Invariant
mCloud Panel - Installer

## Context
tags: panel, mcloud, exposure, misconfig, vuln
cwe: CWE-284
provenance: nuclei-templates/http/misconfiguration/installer/mcloud-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/clusterList']

## Gate
- word part=body values=['<title>mcloud-installer-web'] cond=or
- status part=body values=[200] cond=or

## Embedding
8AADACfx/P30/RLmEwcbI/Yd++YNCxzx/hMC5gzV+P3/8wsB7O8E+hH56wAHDg0ADu8jB//+/Q8c/f8H/R3IHRoGFuDxBQD57x8a/xHyAwMKEe719/TwEA/57ewF++wMF+j0d/wB+Q0X/fb8BvcJ+hPnCN4HBAECBPkgCfT8CBgB+fP/GRQPCwzzEu8SAQXw9wrmG/gF7hrxDvj6Ewb8AhXp8ScK2PQKBgHqCgED+fD2EhYEC/DyGwX06Pj7CuD78QIC/gP0/NkoF/3+0wfw3Q3r8gcECOb+AhMj+//26oH/7Qnn8AcH+g0PCgLTAgAO3/kHCvvk+gAMNRoI9gQJEvQI8/IM9Pf1BfzgEP//EwTz+gsCERwR5g35CBsICOP89/fnDur+GQL7EQnp+/f7BPEE/AMf7w0V8AED5P8j5pcQHxbk9hTwA+/8Evb0CxgWCP0D/voyBe74BRcJ+gEABwf+BQLq+gPnGP0EBeEFBQHwBw3/ERUI+er5CvkBEP37

## Metadata
- source: marked
- severity: critical
