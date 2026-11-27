# Slot: fdef8b9e6bc7fbfc
## Domain
security/nuclei/medium

## Invariant
WordPress Checkout Fields Manager for WooCommerce <5.5.7 - Cross-Site Scripting

## Context
tags: xss, wp, wordpress, authenticated, woocommerce, wpscan, wp-plugin, vuln
cwe: CWE-80
provenance: nuclei-templates/http/vulnerabilities/wordpress/checkout-fields-manager-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['>--><script>alert(1)</script>&action=wooccm_nuke_options&'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9vL8/Qv3APzvBwkBAA8E5/8Q+AkaD/Py7wL+AuzT/fD/Byb5+fcNEgoI8u4J7w8A8Agd/vUOEAMWBfQIAQbXH+oS9/PuDQby/RYQFwPrBxTzCvb09fb7DBUQ/uof8O7oBfvmfPoTAfgP/tP0BAv87h7k7uv/BA8QDQQlFQQJCA/7EPz3//0M8fgHE//t+wr39xDoAvD78yTs9ucTEwb77wb7+SAJ0QYQ6P7u9fXq9/MLEgoCCQD7Gvvz9vX7EALx7PcPHPABDuIgGgcE9fwL9wv69Ar57PIG/yUOBPAN74Hl8A3k5Abz/iUhDvbjDgEG4gEXAO/38wP3IBH48gnyHeYVFegDDhL+BgDqCffw+gj3BgH4Dxv5+gPuAAv++AAS4w7wJfn0GQj/EQv16+gJDRYYDPwL/PwkAOjt4fER8a78GxD1/grs/P75CgP7BxH+BxAD9exDGQ0FCw0jEggJI/8BCBADAfrrD9zz8+D+CAgFCgHrAQIX9dsH9wQJBwX5

## Metadata
- source: marked
- severity: medium
