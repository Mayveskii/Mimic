# Slot: 3cca02e5cf6fc5ed
## Domain
security/nuclei/info

## Invariant
Advanced Editor Tools Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/tinymce-advanced.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/tinymce-advanced/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
5e8G9iH9AwL5/gsJAgYEDAQC9/EXDwr6/gkC6/nL//Id9hgKAe78AgUB9Pb9Cgz89AEM9/wSBvkeCQIKCQ3bE/wM8OzxBg78+RYQ+QzrBPz8A/r28fUBBRT18+wQ/Pf8E/3+f/YSAPMU9PL3AgED+QT8+t79CwcN9/Ya7PsFDBIUCwQO8w8O9wrvB/zxFv3s4RztCQbp9CLhBvwTKu4FCf347ywD1v8E/fv5D/j99vL0BQsDBfsIFgYBAvYUFfv9AQ0E9QULAu4HA+wJ5/sA5Qz57fsOAe8G+x4CEPX65Zn9+QXz4/z2Bg8MEv/m/wgK7f0AEQns9PYDKgv//vUQ9uoIDf4BAf32CvnbBPXw+Q/8DP3/A/rz3wH/+RH3+PML7fzzGugFGQ8DAhQB7QwJBAIgBPET+fkTAgb79+sM9K4LJhDv+QrdBv34EAAGAgcDBP399QBCBAH7+gv+Bv4JDvn7GfYA+wIHDd/0/eAECPsNCQ8DABMJCgz8+/kDCRv6

## Metadata
- source: marked
- severity: info
