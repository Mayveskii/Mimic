# Slot: c3cfeaaafa455beb
## Domain
security/nuclei/critical

## Invariant
HIKVISION iSecure Center - Remote Code Execution

## Context
tags: hikvision, isecure, rce, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/other/hikvision-isecure-center-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['nt authority\\system', '{"code"'] cond=and
- status part=body values=[200] cond=or

## Embedding
9fHt+RcCARj3FQz+EAQC/wURAPUFAQfsBBDy8f3H8vYDABL7+f0DBgv/7Az7/gvz+QQQ/v/8B/AcFPkA/Q3UCQL8Be//8QgA/hEN/f/x9/wB8/j5BQv2GxYG+fAG6+L6Df/pf/UB+fgZ7/v1CQQIAQ36CegZGAH/BgER/wYBByIQAAYJCgL8DhnsCuf4Bwf0BRDtEvLzBQjw/Ab8Efv5BQb47SkB4AcKBgDxDxL8+fL3E/kN9e78Bw8AAf8B/uQF8QMIDAH3CeooIff54fzv7P30+wwJ/dv8/B0EAPcO9YgD+e7x7wPz8u8fGuXQCQEM8PwDBu307AwNKgcV9xIED+EDCQYZCAH4//vmIfzmAxb8BgH9GRcC5Qj6GBYLA/Mc9AUBFvn7Lv7yDA/u6xEOA/4F+gkH+AIg8wL59vUZAZ/3D//3BR/c0QACD/nv/wIa5QT1/xw6AQH09BkICPIU+AADBgD+EgrzEPH1Cvb6DATl+vT8+w0MBurbBAcDFwrk

## Metadata
- source: marked
- severity: critical
