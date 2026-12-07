# Slot: bdb2f27eddec8f4d
## Domain
security/nuclei/info

## Invariant
All-In-One Security (AIOS) – Security and Firewall Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/all-in-one-wp-security-and-firewall.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/all-in-one-wp-security-and-firewall/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
8vn98w36BwD37gUG7g0KAAP29gIOCgDw9gQF7P3V/ewP/RMLAfkKDgj6//j+DA398gIc/fkW/O4LFf0IAgvKHAEDAPn1DPv9BwsPExT0BQMG/uf97/QG/xYF7fEJCAPu/Prxf+8KBP0U+/Xf/QwT6Bbz99kLDCQaA/Al/fQCEB8NFv74+xALBgv+AP37Chnr+CXzGPv0+Rr66PMSDQMD9vv/6iYDywQL6vz2CPfu7PbyBgEP8uz+BxgE8PP+DvEA+v8JBwcHA/QP9fEI6RID5fXt9/kCD//3+iD/CvT875To+RDm6/7v9iEZHf/w/AsN+f0GAAv65wkEJgsPA/4CBtwGB/wM/gD6DfnwD/EA/QAIE/0JDwf47/cEBQgF+fAb8PADHOL8JQ73CA0E5+8KG/Yh/esdBQQfC/zrAfQN9Z8TFhfl9grl9/L4FfcI9AUG+/MI+AE2/AMH/Qf1EvX7+u8FFAMECP3zCej1++oCB/4F//0CBwYSBfvn/gYLDSLy

## Metadata
- source: marked
- severity: info
