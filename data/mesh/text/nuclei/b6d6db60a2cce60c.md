# Slot: b6d6db60a2cce60c
## Domain
security/nuclei/info

## Invariant
box phishing Detection

## Context
tags: phishing, box-storage, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/box-storage-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Secure File Sharing, Storage, and Collaboration | Box'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"box.com")'] cond=or

## Embedding
8vz7Bi7rFPnu8v/5BREREQP/AvkQAQbz/g3r6e3NB/EH+Rr4//sAEhT7+QX2CgoEAwwYFvMfBQIYBQUN/xjUCP4O7/L6Bg7/7x4OEBMA+RDqE/ji5ebwCQv5+wkDAvrtB/75evMMBOwS8+rl+PkE7Qjt//YPGPTn+ggo9+wDBiUKFu4V5QQGFgzpAQABBgj06gUPBfX0Chjo8fj2IwEQBO74BjgM0Pr/EfD6FAX94Nf7EAoI9O/3CP/08/YOG+Xu6v8J9AwIBf8XEPoE4/cP1QwB8wT//eX5Ag4PCPz87YEA8QL14/v9AxARDuvfChAP6QUF9fj73gH9Nw8H8/v2BucUDv0RDPvh+wPiAv36+gQWFPgOGQUH8+YLFQ/+/fQP8eDtDO0EMwHvCxbz7AYJ+QoYAvkd/wwu+g3//t8RD5cNKR/19B/pBu/7C///+w4c7gsM+AI+DPDxEhgC/fTu9Qj4Gf4L/AX++dQCBvAXAQ/6DPj6BBkSCu70/gEBCfz0

## Metadata
- source: marked
- severity: info
