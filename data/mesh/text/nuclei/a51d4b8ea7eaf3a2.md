# Slot: a51d4b8ea7eaf3a2
## Domain
security/nuclei/info

## Invariant
InPost PL for WooCommerce Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/inpost-for-woocommerce.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/inpost-for-woocommerce/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6u8J6ibvCBf89Bj79xIHDQ0D9f4dC/v99vcH8vfOBO8TAhgF9O39AxHv8vwCCxb87QAK+PkHAAUVBw0KDRPQDAQN8Pv1FBT5/B8NCxznCgQVEfft9vH+BBT3+fH9/e75Ef77f/UUBe8I7+v6BwkI8An76+YNCAsC9/Al8Pr+DhcQGPMH7hoM+RD7B/3sAhP15RHwCOny7yvy7f8PH/oKA/n06ioAzvIJBgn2Ev7z/PvyGxoNAQEJBAb2+PACG/bs5wQJAgEPDvIBB+wL9AkM5wvu/AYREusO9hoCBPTu7I3wCQ/m5/b4AhQIFgDaAQsR6QkAA/jq9AwEKw8BCAML+d0PCfICBQoHCQXlE/biCwkJEvv8GA3x8Ozv8v/0/QYM5Pr1FPL9FwH3CQv17gAHEAgfCPMW7/EiDwD7+fIZ9qQKHhrt/R3mBPD5D/MICBLx/v/u4gFACfT4Bg0DFvQABfIAFO8J//35Cc/n+eYCDPcK/gMB8/8LDfX99AUJChT/

## Metadata
- source: marked
- severity: info
