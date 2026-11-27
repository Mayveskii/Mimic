# Slot: c8c9a05bcb5ca6fc
## Domain
security/nuclei/critical

## Invariant
HT Contact Form Widget for Elementor <= 2.2.1 - Unauthenticated Arbitrary File Upload

## Context
tags: cve, cve2025, wordpress, wp-plugin, ht-contactform, fileupload, rce, unauth, intrusive, vkev
cwe: CWE-434
provenance: nuclei-templates/http/cves/2025/CVE-2025-7340.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"link"'] cond=or
- word part=body values=['ht_form', '"nonce"'] cond=and
- word part=body values=['"success":true', '"file_id"'] cond=and
- dsl part=body values=['contains(body, md5(canary))'] cond=or
- status part=body values=[200] cond=or

## Embedding
6fLv9gjmCRH0BggCAPgN9wP09QYW8wzz9gXj+fHOBvH/BAYE9Pb5+/z6AQDz+QIF+PoRBRUGB/oL//AP+QjZFQ0P5/T4+vb79BcS+QL/+vf6CfX7DQUCAwfz6vEO//X8FAzmf9MB9ewIC/Tk/QgD/wjfB/sBA/3xBwUWC/4ABBD9F/kG9PsHCgMJDwL88O757yfjDwb47xns+PL/DAH/Agz29DL0x/wLGv/3Axf/BvvxDQQNAgj7EPwF6gAXFfAE9PICAvUDDu4eDAgI7wEA7wjs8/wMBfQK+xAWCv7uAZnrAP3u6A36AAkVDujuAg0Q8f8L9wHwABIMKAX1+AgZCOQO7vYREw70/frmGvrz/QH7EAD+BA4A9wP3+Ar/CwT4/hbzHPD5IhgL/gT7APYA/BAMEvEL7wUV//sL5/cO7aLwBhb0+A7x8wLhAAn4CgMX+wkH+fRDAPkDCw8O9fb1HAED9RAC8fTsEv7y/fgDFAQICwAKFQsVDfz3ERgQGBQL

## Metadata
- source: marked
- severity: critical
