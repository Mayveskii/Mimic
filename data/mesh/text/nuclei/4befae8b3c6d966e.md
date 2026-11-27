# Slot: 4befae8b3c6d966e
## Domain
security/nuclei/info

## Invariant
Simple Custom Post Order Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/simple-custom-post-order.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/simple-custom-post-order/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6PoL8Bz4Agn+7w4M+xkJAAwF9e0SFfj1+fnz8frG/eIO7hX9+OgA+Qf47gYEGhYK8wUO+/wOEwUbDAkDAhXeEPMN8//3GRT//RwQBBTyDf0BBAPr/PL9/Bnz++n9Av8FCfn8f/obBwAP8+PtA/4W+Qfk8d8JEB3+9QIh4PgKECARJPIE6AwKBhTzAPbxCgPx2yb2//T86hvl4/4WFvEGBfv4/y8GvwQCDP/2H/n77/cCDQ0IBf4MHAkJ+vESFAD08gIDAg4NGgEJ/N4T7AcU5gfv8P8JB+8P8ScKBP3r8Ib88gHj6vj4AiMbB/TZBQwM5AHx/gXw2goANA/+BAEDAuIOFfkC/QTwDf3aBuvoDwkBC/HzFA724fXv9AP2+wMH7vvyGej7EgkMCx3z8g4BEAYrDuoXCf4fFAED9u8T8pwVFx39Ahbg//TqFwL9/wrq+O797/5ICPIA/QkEBvUGEu/8FQIQ7/XuBdXtBNzwFvoK9Qj8AAYVEvIB+Qb8Exjx

## Metadata
- source: marked
- severity: info
