# Slot: 17cadd2d4aee294c
## Domain
security/nuclei/info

## Invariant
jotty·page Login - Panel Detect

## Context
tags: panel, login, jotty, page, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/jotty-page-login-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/auth/login']

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "<title>jotty·page</title>")'] cond=and

## Embedding
4gMAAxcBCQv4/gbsByMOB/UQAfUNBhzqACDz8P7V9/347RwG+wAPBwH++AEHARkR+fkXDQQOCQQHBPwY/R3KCgn79vvyGgEK8goQBRfzAffwBQzf+/oBCwr3/fz2Ae7YFv75fPoJCQQK8PH2CfYOAgbp/uQHCv357e8g7fsRERkHBOoKCxn5GRv78fzz/xHj2wTy/PH3Ay36+gYBFv0JChH2/BoI0wUJ/+LyE/EN7O4EGxEB9OTeEwwA9fETAuT07gAE8ADk8OMiHPsb7/0M5gb04woGCuIF9h0aB/712IHzBQvk8fb+/gkOKf7g7woU6/jxDPnr/AIYPxEL+AcI/OIbCfMY+/IEAfXSDA0Q8QQBGwkGHPUL9gDpCRQR9+4O6efwBuz+HAn7Bf/++PoLAu8hAeUU+vQQDPIK7fInDZQeFSbn9wvn9foCDfsA9Swb+/AP+/c/C//zBwkJ/Pz2EwEIDPjl+O3qFu77DOELAf8IC/X9GhIVC+/u/+8TFgfm

## Metadata
- source: marked
- severity: info
