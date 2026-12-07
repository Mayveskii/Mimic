# Slot: c28377addcddb8fa
## Domain
security/nuclei/info

## Invariant
FluentSMTP – WP SMTP Plugin with Amazon SES, SendGrid, MailGun, Postmark, Google and Any SMTP Provider Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/fluent-smtp.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/fluent-smtp/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6O8C+RLp/wD19AX7BQL5CxT76/UQC/z48/gP9/XT/uD5Efn5CuXuAxkK/f3/7h0A8fIP+A0YBAIJBvMD/yPOCfsR7QH9EQMJ8Q8NEAj4/hoCDfsMDQMA8hX26+8I9ub3Bvz0fwQL+ecO69zrDA0G7/737OAICwf/Bv0q9REHCh0JIOwJ8/gVBhH5BAz3DQP65S7uBff2/x3s7/4cFBcM+ev88CT/wAwN//n5BAX73ukHFwn4/wQOCgv8/fYO7uXx/AoBAgAMHvIRDvYK8wX86/z8BfYOD+wc7yL9D/ns65D3A/b15QEFBBQDA+roCw8L4AAPABL+4Q8KMgUF8w8B898UCQbxDwH1CvXhD/X27QMKDAb3DQj96gTu+gkI+voO+foEFuz9GvAOCQH/7/sEFgYjBPYbAwUHGAHy++gK6KkDFyPy+xXa9gD6BfcbCRUCEfYH7O01C/33EQwPA/r3EfIQ/w0B+f0BDOsA8fD1AvoHBQULAwsUAOfcBP4MCg0L

## Metadata
- source: marked
- severity: info
