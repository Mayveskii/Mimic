# Slot: cb1bd6aec5ed1d98
## Domain
security/nuclei/medium

## Invariant
WordPress Plugin Age Verification v0.4 - Open Redirect

## Context
tags: cve, cve2012, wordpress, wp, wp-plugin, redirect, age-verification, age_verification_project, vuln
cwe: CWE-20
provenance: nuclei-templates/http/cves/2012/CVE-2012-6499.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?:\\/\\/|\\/\\/|\\/\\\\\\\\|\\/\\\\)?(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh\\/?(\\/|[^.].*)?$'] cond=or

## Embedding
8Of59Qz/7BTo8QoJ8RL3A/wQ8wcXCQH28gz/5ffNCPT17xUI7uP1DxIE+PMNCgcaAQwWBAgcDAEbCgQMB/nDG/cU/vPw7+7/AA0GCQbvE/QOHv/rDf71BxD6690S9vYDIuz2fOYR5gMa/Ov6DhT+/yDx8/AECAcCAPcSAAYAER0ZIP7+9AwJ+AALFuPsAvYB5yPlFggEBSf5/fIHFf/6BA/27Cb40g4OCfkCBv7/BfwQGgcP8wDrEgL8AvEgHe3f6QkS+uwJBOQe6vgX4wgM3xP38PgT9fgN6w8KEu7+AYHwBw3+4gABAQwRF/bvAgwc5vwPBPT88R/1Ngz76BABAsccAu0FAgD7FxDjA/j2/AsIDP8IGhHv9QDp8Pb/A+wO9gfcK+L2KPnxAgra+QoUAu4XDfr6/vQbB/zt5dwH950HCBHu+hTU//n4EP7/BBIC9wQCBQ4t+wUAAhcV8uL6JAAFD/v2DP7sBPIF+eQJFgX7DAABDxATAd759vv9Gh3k

## Metadata
- source: marked
- severity: medium
