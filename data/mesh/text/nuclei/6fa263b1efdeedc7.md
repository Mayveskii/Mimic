# Slot: 6fa263b1efdeedc7
## Domain
security/nuclei/info

## Invariant
WordPress WooCommerce - Directory Search

## Context
tags: edb, wordpress, listing, plugin, woocommerce, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wordpress-woocommerce-listing.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/woocommerce/']

## Gate
- word part=body values=['Index of', '/wp-content/plugins/woocommerce/'] cond=and
- status part=body values=[200] cond=or

## Embedding
AuT+CBn09g/2AhMJBgIUBQka+/4ZBQT18foI/u/V/f4YBCj07wf4AhQC7/oQARQJ++8aBfgLCvAh/gQXGPzHIgQMBOvvCgzx+xoGDxHxBAMBCu/iBvMKGSMR9PUc8+nv/wLsf+cWB+sFA/P/BxgW9RTh/+MABQUD8PgiCfoF/RUWDvgCAgz0BQUCFe/xAPzt8AXsAu/36hz6+fAZKAcF8A3/7Cn60vUP7/b4B/7t8/gCKv4X7QIN9gb87PcCH+ru8AAGAgj/E/IcB/IL8RD37wrr8QQC+uXn9BUcDfb38I/w5Qzd3vjs5xYWA/jd//QY5AsRDOn98wgJLRsC9g0JCN4V9fH3Cwz0CfzkBvsB/w0bEQQCEBD5+/33/wQG/wYT6PztHvjuFwr7AADv7/f9+gcY+AgL9fslGQnv4uoZBKn8HA/kDBHcBvQGAvTzAwsHCQ8K4gRRE/fp+g/3AAX/G/oLDPruBPjvDtr/CfcDCggNDgICBwb89Of77PsGDP4D

## Metadata
- source: marked
- severity: info
