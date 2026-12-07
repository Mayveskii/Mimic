# Slot: 3e08fea1bd6bae6e
## Domain
security/nuclei/medium

## Invariant
WordPress Wordfence - Configuration File Disclosure

## Context
tags: wordpress, wp, wp-plugin, wordfence, config, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/misconfiguration/wordpress/wordfence-config-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/wflogs/config.php', '{{BaseURL}}/wp-content/wflogs/config-synced.php']

## Gate
- word part=body values=['plugins/wordfence'] cond=or
- word part=body values=['authKey"', '{s'] cond=and
- status part=body values=[200] cond=or

## Embedding
A+j3+C/uA/jb8wv/CQ8KDQAO9/wjDh726hL6//veAN30/x8E7vP5BAkK8wMFEwYI8/AfAv0eCv0nFPYLBBDMGf8O+vHzDvUBChMaBRj1BgMLIv3n/OD6DR/+9twK7v0ACe/Zf+j/9/4T+OL5DBIa8RPo/OQGDQwIEvIhGPwBDQodB+wABwUR9w8HF/D5BPry6yvTDwYD8iPn//QMGP39BwsH8yj9zQAKEfHy/gPy8fUBFhAQ/fL1I/QK5/cNDuj95fcBAhML+OQYCfYc7xT03gzt9hD3++kW8SIeC+jk8oLy6gLb6/v88QwNFuvdBPYb8f8gDOHn5wcBNSEI7AgLBN8W/OIH+/gOFAHcJOwADAn8AA//Fh7p6AEADRETBvUL7fjtIuj0JQbvFgrr9PH7/wsL+/gRBf4rD/bv7fYN74fxMB3k8iPm9eroFPf4Cg0GA///6/dCB+wDBSwDCAL1Af31AgP9CwD2FO/z9NIR+hL8CQsABw4LBeL7+/sB/RT3

## Metadata
- source: marked
- severity: medium
