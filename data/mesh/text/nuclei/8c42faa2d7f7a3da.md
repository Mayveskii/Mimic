# Slot: 8c42faa2d7f7a3da
## Domain
security/nuclei/info

## Invariant
OpenResty Default Page

## Context
tags: tech, openresty, discovery
cwe: 
provenance: nuclei-templates/http/technologies/default-openresty.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Welcome to OpenResty!</title>'] cond=or

## Embedding
/fQKACT58hL+6gsB9R0IDgcECfkc+xPy/Bj28fzO9v//CgcNB+UEE//v8g4SBxASDv8LA/IDDwUZ/PkACAzHEw3/7gXu9QX79xcWBRPx/fUBAPH6+Pv6GA4G9OgRAtzxEggHf/AZ/vwS+PXsFf4OCRHm/en8CQn17/Ec8fAADBsFCfUD8QH9GQ/p/wX0B/Pw2gf+/e8F/RD1/AQMDPb5EgH97CwAzPUf+gP5EQ73B/YJAgL8+envCwIA+/cE+/fo7vkO+gP9DvIcD/AW8/8M4Q3+8f4CBNz3/wILDgn66JP17gvo8P8K/AUZFvzb6wAE+PMBFvLy8AkBMxUK+QoG98wEERAYDfMFBP/qDPL0Ag0K8QfzHPz47/n//wsG8uoe6/byC9YDERP8Af33AwkQ//QfBuoW9uoXAQsLBfcvCKwWDAX0Dh/t9v0CCucIARcgA/T6BQYyDff79Rr6Cfv6AggCDPXv//3uAesAEeX+/wD6A/rqDQURGvv88v0JFgz6

## Metadata
- source: marked
- severity: info
