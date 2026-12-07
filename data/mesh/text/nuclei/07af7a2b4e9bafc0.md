# Slot: 07af7a2b4e9bafc0
## Domain
security/nuclei/info

## Invariant
YouTube User Name Information - Detect

## Context
tags: osint, osint-video, youtube, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/youtube.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.youtube.com/c/{{user}}/about', 'https://www.youtube.com/user/{{user}}/about', 'https://www.youtube.com/@{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['joinedDateText', 'canonicalBaseUrl'] cond=or

## Embedding
7fb37Sz9IREC9v3mBgsRIAwC7PULFwj1BAwD9QXT+PoO+hH78wzvDxjxAAMDGw0I/BMZBf4eCPoGF/YTAgfJH+UN/OnpCw3/9hz7BRX0CAr3AwHhAPEBFQMR6/oN/vrsEgnyf/j+/u8uA9r3/v8S//jy+vMIBALbBAAm7wgKIxIAGQII8gcEExfn/PILAA7+6g79/vYBCRLjBOnyJ/j7DwbzBx0KyfQbFfPwAQIAAf8AHAUD8Oz/AvwH7vQgEef87/v7CA37B/sZDAIH8vsD6hHpA/z1+OXwAQsS//X/743s/Brj6/4FBxMJC8/XEAAU9QYB6fn09uvxMh799wD98u4BGP4MEe34AQjZ/vr/7Qj/ERISGPby8f4F/wb8/fAV7+bvEuoHKAD6DQcM1wf/9fkZ/fYQ8fIU8g0I8e8NCJAGDw8E8R/m+fwBD/f/+C0R/fQKCvZE/f77+hYU/+f1BggGGAH19hX/69P6COUTA/0QAvrsFBcV+gr75usRDA3h

## Metadata
- source: marked
- severity: info
