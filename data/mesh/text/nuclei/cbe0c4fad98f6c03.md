# Slot: cbe0c4fad98f6c03
## Domain
security/nuclei/high

## Invariant
SSL/SSH/TLS/JWT Keys - Detect

## Context
tags: config, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/server-private-keys.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- word part=body values=['BEGIN OPENSSH PRIVATE KEY', 'BEGIN PRIVATE KEY', 'BEGIN RSA PRIVATE KEY', 'BEGIN DSA PRIVATE KEY', 'BEGIN EC PRIVATE KEY', 'BEGIN PGP PRIVATE KEY BLOCK', 'BEGIN ENCRYPTED PRIVATE KEY'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(body, "<html")', '!contains(body, "<HTML")'] cond=and

## Embedding
8vLn8RLrEQDp4wf3DgsSE/cQ7/QUEg7o8BALBvnhBtfzBwT9/Oz0Afn55QHu8wII9PkOAPsdBfIVHQcJBh7TEvwLAe8BCwQa8hMLAQT2CgoD8QX17/77BxgE5+4K//QGDwLsfwIL8fcN/uLyAwAN9gLr9+wQCfYJAvca9PwGDxUDFfUBAg7yFAP6BP76+fvp+hf4D/7xAxjwEvwAAgT//wXxBCkQ2f4BC+3pEwcD9f4LCwUL7/L1DQMG6Pf8EuPy8PEM/Qjv+ewnFfoL4v4F8v38+xIDAuULAxoXCez/5Iz7AP0C+PX3CQkgIvPn/v4G9gIT+/H26xUDNAr95Pz+CucEBvkgCwMDDfTeFOEGAgTyEw0CCAX0/t30DxAS+/wR7PABEOrxFwQFBg/q8g0GC/4EAuoeAwwa9wAB9PAN954CFgrzBhvx5//1GPf6/gr8//3/7gRBEPwN/RYQFAoMAAD0Cwb0+goCF/jrBNv+Bxr5CAr6EiIFEPrxDAXz+wkF

## Metadata
- source: marked
- severity: high
