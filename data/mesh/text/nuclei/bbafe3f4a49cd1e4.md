# Slot: bbafe3f4a49cd1e4
## Domain
security/nuclei/high

## Invariant
Bitbucket OAuth Credentials Exposure

## Context
tags: exposure, bitbucket, oauth, credentials, misconfig, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/files/bitbucket-oauth-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/auth.json', '{{BaseURL}}/.auth.json', '{{BaseURL}}/config/auth.json', '{{BaseURL}}/configs/auth.json', '{{BaseURL}}/configuration/auth.json', '{{BaseURL}}/api/auth.json', '{{BaseURL}}/app/auth.json', '{{BaseURL}}/assets/auth.json', '{{BaseURL}}/data/auth.json', '{{BaseURL}}/files/auth.json', '{{BaseURL}}/public/auth.json', '{{BaseURL}}/static/auth.json', '{{BaseURL}}/uploads/auth.json', '{{BaseURL}}/backup/auth.json', '{{BaseURL}}/backups/auth.json', '{{BaseURL}}/tmp/auth.json', '{{BaseURL}}/temp/auth.json', '{{BaseURL}}/cache/auth.json', '{{BaseURL}}/logs/auth.json', '{{BaseURL}}/admin/auth.json', '{{BaseURL}}/administrator/auth.json', '{{BaseURL}}/src/auth.json', '{{BaseURL}}/source/auth.json', '{{BaseURL}}/www/auth.json', '{{BaseURL}}/web/auth.json', '{{BaseURL}}/site/auth.json', '{{BaseURL}}/sites/auth.json', '{{BaseURL}}/private/auth.json', '{{BaseURL}}/secure/auth.json', '{{BaseURL}}/secret/auth.json', '{{BaseURL}}/secrets/auth.json', '{{BaseURL}}/env/auth.json', '{{BaseURL}}/environment/auth.json', '{{BaseURL}}/test/auth.json', '{{BaseURL}}/tests/auth.json', '{{BaseURL}}/dev/auth.json', '{{BaseURL}}/development/auth.json', '{{BaseURL}}/staging/auth.json', '{{BaseURL}}/prod/auth.json', '{{BaseURL}}/production/auth.json', '{{BaseURL}}/includes/auth.json', '{{BaseURL}}/include/auth.json', '{{BaseURL}}/lib/auth.json', '{{BaseURL}}/libs/auth.json', '{{BaseURL}}/library/auth.json', '{{BaseURL}}/vendor/auth.json', '{{BaseURL}}/vendors/auth.json', '{{BaseURL}}/node_modules/auth.json', '{{BaseURL}}/storage/auth.json', '{{BaseURL}}/database/auth.json', '{{BaseURL}}/db/auth.json', '{{BaseURL}}/auth/auth.json', '{{BaseURL}}/authentication/auth.json', '{{BaseURL}}/oauth/auth.json', '{{BaseURL}}/keys/auth.json', '{{BaseURL}}/credentials/auth.json', '{{BaseURL}}/creds/auth.json']

## Gate
- word part=body values=['bitbucket-oauth', 'bitbucket'] cond=or
- regex part=body values=['(?i)consumer[-_]*secret', '(?i)consumer[-_]*key'] cond=or
- status part=body values=[200] cond=or

## Embedding
8unx9yvsAwfm8AzdDQoNHAUGAAcVCyTz+AT8+gHf9+z1CPwM9fIEDg787fn7Agn//PUjAwAZ9vUZEuwDAhfXGAcMBOTtCwwB5xMjBggECAr7IfgB/vESAxnn6+wO9/kPFv30e+oI8gcZA+z4+xAM/gntBfIECfkNCQAa+/IQFhQFAAEKAv78BQAIDQgLAfvo+g7xFP7n+hjyFPL1Ewn8/hPm7iYS1wACAuv9//T/Afj/AfsL7O3sD/wH5fQNGOTo4PsY/Qbp+vgWDfUO5gkA3gf39BbyBfMG+RUhA+P88YEB8Aj36PkIBggZEv3XAQP+8QUY/Pbw9QwJMxP57QL/FOIR++8bD/z9A/jfJfXwEALxCwYBFQ7v6/v4EBUC9O399vDvEPfzJfX0CgT67gD9+fgEAPYkAAMm9PLw4+kGC58GFRAB+Bri/fj/G/72DR/8D+8F9Qs5DvYL/CYUAgIDFAHqAf7xAvgBDQMEAdMIABnxC/sDGxAREef0+wX9+wHs

## Metadata
- source: marked
- severity: high
