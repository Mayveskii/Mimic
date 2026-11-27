# Slot: dfdb685cfd7a5f26
## Domain
security/nuclei/high

## Invariant
RabbitMQ Management - OAuth 2 Client Secret Disclosure

## Context
tags: cve, cve2026, rabbitmq, broadcom, oauth, exposure, unauth
cwe: CWE-522
provenance: nuclei-templates/http/cves/2026/CVE-2026-57219.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "oauth_enabled", "oauth_client_secret")'] cond=and

## Embedding
8+L9BxTqCgbvBQnsEQEIDwD7+gj//AkJ6wnq8/TU8/XzBRIB9OsG/gz7+usD8BAM/eYgA+4ECvgVBu4OAhDXFQEjANj9Bf717QcQCAgI/Af1AwT1+P0FEBfjCPAG7fkCFfTsf/AA4fsZ+vjoAQgEBhDoAgANFQARCf8U/AILEhEGC/8PDg4UBQv6GQYFCADr9iP+DefkDCX3Awr2DBj2CxDnBDP0zwAME+oE+fL49fj8AQMQ5/UBEf326gAMCdkC3PoA/wTz/eMW/QIL3wcC4f///gfqAOYGABYc9PUO7ZD39wLs/fUECAUhGvPj+AgG9QcOBPz88QcVNAP1AAYDBN0N+OEZDgX9BfzaEPT9D/0BByIKDwH16vADEAjy9vMH7wb8H+n1Igr2B//99PIOFfX9EP3/8wgK+fvx9eEE8qICAwT8+BH01Qz7DvkIDxAW+PAPDQA1FgAK9ygNAvwPCvz9/v8IBgH6BQcHA+4D9hHz7u0EHiAYDu3/DQQOCQ75

## Metadata
- source: marked
- severity: high
