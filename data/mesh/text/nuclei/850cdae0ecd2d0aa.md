# Slot: 850cdae0ecd2d0aa
## Domain
security/nuclei/info

## Invariant
Ocean Extra Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/ocean-extra.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/ocean-extra/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6fQN8ibvAQX2Ahb7/QcCCAgE/PENE/759QT09PfN8vMA/BL9++X+EAD6+gf0DA8KAP8S8vsRDQMQCvj0BxDSBQoR6/T+AQb6/xwRCQzuAf0HBQD1B/P7Bgn/7OcGBPj/EfEBf/QLAPoX+O/3AwEH+wzk5+wCBfsA4+4q8P8JFBIODAH19RQKARDxAgjtEAjm8BrqC/718h3r+AAOI/b9Cv7/+SsT1fkI/fr8DQXz8e/zGBIP9vn+D/rz+fYBEP729xgD9A0KC+QY+fcH8gcE6//2/PYIDvoJAR76+fbn4ZHw+Qb67P7+AwwMCvfpAg8T8goH9Azo9AX5MhcN//wJBOgFC/gC/vX/DPjpCPj1DwwICwAABwwA6vr0/RED+fcG9Pz0G+cBFAv7AwsB6wQHFO4TB/MU+/YWDAT0/+sV/qYHHBXv9hbrCPvmDvoEAB0BAQIS+QQ+DPcKAg3+BfQW++n9FggB9/MDA+b3A+cBBwEL//wD/hYL/PoI/w31Bg3/

## Metadata
- source: marked
- severity: info
