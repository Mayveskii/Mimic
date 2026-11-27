# Slot: ff50f3ecb3afa73a
## Domain
security/nuclei/high

## Invariant
NocoBase - Default Login

## Context
tags: default-login, nocobase, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/nocobase/nocobase-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"username":', '"email":', 'systemSettings'] cond=and
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
8vT08B35+PcA9QICDR0QA/YUA+QQ/hPzBw4F/fvPBvf5+wD9A/v8CyQF6vgQ+Q8GCwMgAukNDPkT9QQH9wjBChD89QPoFgP6AB0aEg4CCQTwDvbqAwnzAAv4/e4U/ef6FQXtfwEX7/gI9/jnFQYUDhPXB9gMAQcODfYP9QsJ9xECEOsC9gXtCw7q9wP88O7x4AntEfYFCC/pB/sJBvoA9vT6CB0D0gQF/PHkEQrnAgAP/QAZ8+/o/wIH4wIQBuj96e4B8QL5A+8pKwoP7gzx6BD+7/0GCMv3+gAW/v3+3YcN+gPu4QAD7w4XHfje+BcL9/IMDOYC5gMLIgwJ9A3tCtglAe4bDe///QDdGe3u8A/5+RnoHvb89/b6JAYJ9ewW8+7yF9/+IAr+BRL1+wMO9+YiB+4z/AMjEQz3/O0e+aQCE/wFDhjv6f8XDgcGAhAWBP4B9P4k/QMC7SENGgIDEgYDBgrf+/PgDe8CENoN+xHzDgP8GgsUJert7QoMG/7u

## Metadata
- source: marked
- severity: high
