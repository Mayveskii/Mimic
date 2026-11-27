# Slot: fcaee3ddcda42587
## Domain
security/nuclei/high

## Invariant
Akamai/Amazon S3 - Cache Poisoning

## Context
tags: cache, poisoning, xss, akamai, s3, misconfig, vuln
cwe: CWE-44
provenance: nuclei-templates/http/misconfiguration/akamai/akamai-s3-cache-poisoning.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_2, "alert(document.domain)")', 'status_code_2 == 200'] cond=and

## Embedding
+egBFiPd/vr79gbvEAgBEgEA+/YfCAL9+QwR5enEA+oJ+AAE/v31CwIb+APz+/8KHAEGCPINBvAsC/n/DhvZAxcLBu34D+MBCCMYGRj9CQfu/e39CO/vGBME9/oV/9v4DQHrf/n6AP0UA/TsFf0TCQbyDQQcC/kWBP4ZBhn//hUAC/b59gT59gX9HOr49Pz7/Qv3B/b5BxT6BvUKCw768vnx8iIK7/QF+PwQEvnw9AMK/voEA/v7Hf3x8A0FCOQI8BAF/Pj+API9BvAG8ffv7Ar27/zsA+n/AAEGABH53of4/f3l8wb/Awj/EwfhDPL56ukU8fj49hcFMR8G4PMJCOoMEPoCCPXk/wDkDu/p9BYGCCHpCQwD6QLz9hoW/fb5+PD6Cvj+MvHkEBDt8vgJEfYY/v4h8QMh8/v55+sj+qX+BBH+7Q/uBgMGDvYECBsU9Q3/6/I6JPIO5R8ACf8F/w0P/f8C7/70HegC/ukE7Af4Ffb7DwgP/e//+vgIAAD0

## Metadata
- source: marked
- severity: high
