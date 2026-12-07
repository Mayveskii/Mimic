# Slot: bf717ce4a3fe43cd
## Domain
security/nuclei/medium

## Invariant
Rank Math SEO <= 1.0.40.2 - Redirect Creation via Unprotected REST API Endpoint

## Context
tags: cve, cve2020, wordpress, wordfence, redirect, seo-by-rank-math, wp-plugin, wp, vkev, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2020/CVE-2020-11515.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "update","Redirection updated successfully.")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
79/y9P338RYKARb4FBT09fkW4/8hAgHk9QLy/ATM/v0LAwoO9Pb6BhIO//gC+A4S9wUR8vgfH/QeCOoOF/zJCvAT9+7mCOz4ARQVEgX2DvkJ//f/CvcCFTD4BdwL9ff8Df3+f+4L6OsT9vj2CvwGCRXhBPYDCA3/+/0c8ggbBiP8HAf/7gECBAQLEATsDf39/jXvDv32/BDq7egTDPv3/wH58TcB2gsP8wMG+wH8CPwAEhEK9vTwCgQK/fkYDOvm4PgXEP7+EuYc+/z/3AEW7f4F9Oj58PH2+xcTD+kM/I/m/vj/5RP/+xAiG/LqB/cJ7v4DAeQC6BD8NhEC4gr7/uMK+QP++P78DwrhGe35+hEV+PgSCATz+vjwA//sCPADBBTvI/P0IQYLEQj8+QEF+fULCvv6Av8NA/vm6d8D/pf9Agz6BRPk3vfzGwbsBQUE7REH/AE9CP/2/xwQBegBJPkPEAz7Bfv9BwsXCfYW+wb+/wH9CwMe+/b39fbwDAny

## Metadata
- source: marked
- severity: medium
