# Slot: 1a3ca87e9e6cac0f
## Domain
security/nuclei/info

## Invariant
Advanced Custom Fields (ACF®) Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/advanced-custom-fields.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/advanced-custom-fields/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6/v4/CX+Bvz27gwB9REGBv4I+gYSEwfv6g3x6vDN/e0IACX08/AIEvXx7vv1Dg0N8AwVAPEfEgAe+/z8BhbYFfQJ++L7CAP7BhwPDhDtDf4ICvXv9/4B+Qr6+fD9B//3A/n5f+4G+wT+/uv4DggN+gzw9vD9CQ0H/fgg6Pv9ARwMJPz57QIS8QMACRbyEf3z5BvqEv70+CLgBesYGff9Bf3++zf9xvcH+/v6/v337fvqARcGDQUQGv3+9fsRDvgJ7wcB+QgREvEGA/UJ+w345gX3+foG+usL/Q38Cf3164v89Pzv6fv9+RsPE/nlAg4I9P0J/g/3+gf4Kv/y/gIGCvUM8u4A9AEEBfrgC/PvAAMHGv3wDgD14gb4BRYE8/sW6+7yEuYAFgrzGxD+6QMMGfsh+u4W/P0WAQD78/sR6ZsCKgbuABbvA/vlCQn3/wr+9/8G+vhCAwH/+/3+ChMHCvoGEAsR7ewBD9ns9OYCEwAPCQgG/QgRDwD9Bg8LBRYC

## Metadata
- source: marked
- severity: info
