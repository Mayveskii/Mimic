# Slot: 8dfca84fa0bbd298
## Domain
security/nuclei/info

## Invariant
LoginPress | wp-login Custom Login Page Customizer Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/loginpress.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/loginpress/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6PYH7Q8FAAH/7AQR+CIV9v8M9uMJESDu+Pbx+/zd+OwD8iAI8/4N/gf86w4DCBgV5/gc+wcVEv8bAw0F/BLOEPcI6+z0Fv74AQ8cFRX3EgkJBgHl9fsC8wTz8u4F/QTsEgDwfv8YEgAG7974CQYlAgzi9tn6GhoN8fIf7vgQCiYAEewP8BcL9Ary8QfuEQXo1RLhAwT27Sns6AEdJvwJCAj3Bh8Iy/0G+OnwEvkE5vz3GQMM///yBwUI+v0UDPvu4PYK+w4PC/ETEucR8B0I5wL03fgRA+oK7yH9DPDx2YHz+Q/q3fEH8RoQGffrDAQR7vz3BgX35gIDJBMW/vsSB9QrCe4QAfAAEvTNDvvyBv8MHQTvEg/76PXqBgnwAfQT4fj0I+IIGBL7Eg8K8QYM+u0nA+QU+f8nEP30+N0VA5ANHSX3+Q/lB+bzCgQO/RYG+fYT9eM9/v/7/QMIAwP5KAUCAwfy8fTwDdvsCdIHEfoRDwvzDRcVGun5BfUOEwTu

## Metadata
- source: marked
- severity: info
