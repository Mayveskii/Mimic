# Slot: afbaed83db1773dc
## Domain
security/nuclei/info

## Invariant
Variation Swatches for WooCommerce Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/woo-variation-swatches.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/woo-variation-swatches/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
4+sI8Sr5AQfx9AT8+xAODB4K6/oNFwP4+vkL9fnFCPYHBB0B7/H6BwP05wTvEBcX5AgU6QsDAQ0XCg8HCRbOGQUH+O70HgcH9RoMEBPkCQYJBvvn/e/8Ag/5/uEE9OjtFQEKf/wLCAAK5932DxAQ+Rbf19f7Bhz56vsk5QAUCyYKDvQK/QgN/g/5CQHvDg7r2iDhCPb5/CTq+fYqIwMGCw718ir5zPYN/gQAEAvz+f3qGhAGBP8GBQPzAPYQHfXj8wcLBQP/DfIOAvAD/AoM4Bf38PsGCucf/BwKBPLh1oP0/gzj9ff6CwwKFfLPBwkI9wYC/fnw4wsJMQ/99wcC+PIXEez4/A4MAf7hBu/pCPkJCf70Bgr76Pb47QvwBQsQ7ArjGej9FAcFAQXy9P0DGA0cAvcLBe8sFAT4+OMV/acOJB33+R3eAu3uDvYECQoFB/z18/RPBO7wBQX+DvMOFPT2I/T+8QL7EdHnCd4JHfINBRXy/AYMAfYA+QkD9A38

## Metadata
- source: marked
- severity: info
