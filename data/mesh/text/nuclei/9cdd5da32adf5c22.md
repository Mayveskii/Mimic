# Slot: 9cdd5da32adf5c22
## Domain
security/nuclei/critical

## Invariant
Digital Ocean - Server-side request forgery (SSRF)

## Context
tags: digitalocean, ssrf, vuln
cwe: CWE-918
provenance: nuclei-templates/http/vulnerabilities/other/digital-ocean-ssrf.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"droplet_id":', '"hostname":'] cond=and
- status part=body values=[200] cond=or

## Embedding
9e/26CHx/Pjv+wn4BgUBC/IMDgohCwLq9Af7BO/QB/b3/gzv/u7+APgD+v3u9PMPBwUKAukeFgQjC/r2EATYCxMOB+r79vP+8RUXEvr5AP35A/j5AP0BFhoR8PQoA+wMCgb8f/wI9AYVBAjrBQD7/Qbp//oBCfD47fQfBgoAECAOBvcE9wICAAT0Cf3uBfb3/A75DfL1/iDz/fcGBwT58wTvCzAG2/wW9/fvBgfo9P8JAw0Q7+31DP7y5AgNAOr78RUEAQL3+fEiBvYF+vUH+P0O8QMBCeH8BwsAAOzw3obx9/T/7/8H9wUhD/TcB/QZ+goH6AXtAg4MMw0C8fwOE+cG8fwHAwED/wLuDvP/BQoZ/gcDGAAF6+/5BRAK/OQT//IBKer3KAT/EQ/26QUIEf8P9wAV7wcaEgXv9OgOAKABFhnv9iP26QDvEv/r+h0H9Q/7/QE8F/4CAxEL/vkDCAQFAwP0AO/nCPkOB/IS7RP89wQC/Q0R+vD9Ag3zB//y

## Metadata
- source: marked
- severity: critical
