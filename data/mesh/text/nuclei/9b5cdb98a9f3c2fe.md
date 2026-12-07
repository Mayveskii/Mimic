# Slot: 9b5cdb98a9f3c2fe
## Domain
security/nuclei/critical

## Invariant
Drupal Commerce Core < 3.3.13 / < 8.x-2.41 - Guest Cart Admin Access Bypass

## Context
tags: cve, cve2026, drupal, commerce, access-bypass, unauthenticated, intrusive, vkev
cwe: CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-118539.yaml

## Actions
- mimic:http_request method=GET paths=['{{RootURL}}/product/{{product_id}}']
- mimic:http_request method=POST paths=['{{RootURL}}/product/{{selected_product_id}}']
- mimic:http_request method=GET paths=['{{RootURL}}/cart']
- mimic:http_request method=GET paths=['{{RootURL}}/admin/commerce/config/orders']
- mimic:http_request method=GET paths=['{{RootURL}}/admin/commerce/orders/{{order_id}}/state/place']

## Gate
- dsl part=body values=['status_code == 200 && contains(body, "commerce-order-item-add-to-cart-form")'] cond=or
- dsl part=body values=['status_code == 200'] cond=or
- dsl part=body values=['status_code == 200 && contains(body, "views_form_commerce_cart_form_default_")'] cond=or
- status part=body values=[403] cond=or
- dsl part=body values=['status_code == 200 && contains(body, "name=\\"form_id\\" value=\\"commerce_order_default_state-transition-confirm_form\\"")'] cond=or

## Embedding
89kB/QTkBQv2/RMBCPkGBQQFCwoGBfHx2Aj57PTR+vME/yD2+vkN9v8P8PX17xINFAsMC/8HAAEQBQUOEAvMHP4U7un47/787QkZFgXtDAIE+AP5AP0IIBH4Bugh+uAIHPjqfwAV5esGAvb2Cv4ECSAD/gb6+PUGAvYcB/4KDCwBFPwOCPwA/PkSH/vjDfT+9Qz9DOTmCBjtDeURCwEF/wrl+jP7zvsW3/n3++rwB/AOFP0KAfveCPf+/AwXDtzr0/wIBvz3DeQnE/cO5QoI8Pb79BTyCO0J+BoWCP4e+4wF8gTn9Q3w+AUQDOf7/wsHCQIHCPkG7AYKOwT48w8XCtwV8f4HDgEABwT0DAH4Ev4P/f0BEfn8BfoBCQPxBfEHAALgJ/f4Iwr39wbyDAf48vP6FPYN/O4S/PX76ecjAqX99vgDBBPy5ez4Cvv8CQYRBhX58gU4D+v4/wkFDN/yKfMNCRAAFfTs/wIF+OQDByD6A+vxDhMc/fH4/f8EGRL0

## Metadata
- source: marked
- severity: critical
