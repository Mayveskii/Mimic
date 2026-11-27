# Slot: f6baec6ba3cfdbcd
## Domain
security/nuclei/info

## Invariant
WP Crontrol Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/wp-crontrol.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/wp-crontrol/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
4/YC8A/7ChHt9A///gsDAgMF/vgRBQXw9wgC7ALS6+gG+BoM8vH4Bwvz9fr5DhAB/f8M/vsUCQUVDAsABxXSDvgR8+/7DQ4HBRQGAgvpAfgDEPH1/u79+A/4+OUHA/L/CwLvf/kMCwMR8uf4BAIT6xHn+eQGDgEL/fQo6gARDCMMEvEH+xD8+hj3APr2Dgjz5RPmDgXz8ibt8vEaIQEFCvUF9isO0gYPBPz2FgL27fvnDxL//gL1BgcAAPEIFv77/PsF+RYMBe8B/+oA6wv+5xPyCAEOCucD8xj9BvL164737g/q7fDx/gAMGvbsAgYZ6PbuB/vr8Qv4KhYMAgEF+uwLEvv9A/T9D/nrEAPtF//+FQcICwHu5fjz9RAD//EH7P74Gur7EgoN/g3w5/0OFAIe//cTCgoiDAL39vAZAJsGLRrv8g3f++v6GwEG8hUF/PMG+gU/Cf7+AxD3CvEH/PD6JAQA8/j9F+DoC9cFFQYLAQT6+BAMAfX2BvsDCxz9

## Metadata
- source: marked
- severity: info
