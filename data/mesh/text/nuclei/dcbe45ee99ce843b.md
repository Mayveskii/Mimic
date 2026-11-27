# Slot: dcbe45ee99ce843b
## Domain
security/nuclei/info

## Invariant
Rank Math SEO – AI SEO Tools to Dominate SEO Rankings Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/seo-by-rank-math.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/seo-by-rank-math/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
5OkC+wn//QUH9gsACBAFBPkT6+chDQbo//7t8gfS9PwmCBEL/er3DQn9/fkBGxoG5wcQAPMeEvggDQUHFRDUDvAJ6/zjIAf7+QoOCQvtC/oLBvTx9/UC/SP5Be38+Ar9/gAGf/0SCPQH5uH7/AsL9wbw9d3/ERj+8AQu5AQXACIGBgEH5wL7Aw338g7zCw3y7C32Afrw+xbl4gEaHfjuBOr37TAS1gIC8AUJDOsI+uv9BQcFC/EOEQML/eoKBvf08QsKEggLC/P6+vH77wwV4v4J7e0E/PIIBBf2G+7x5Yrs9wj33BDvAiYSEvzgAfkA/fz3Efj32g/8LgsM+gL+7PAWAAb4+fv1DvnsDvT5/AcJBPgE+/z85/b8Bgnu+/QJ5/75BvP+GRMRCwoO6xINAfovA/YH/wcRDQr+8dgMAZoLISL57Rbc+Pf8E/7vBP/1/AEW+ftN/xHy/gX6A/kIGvoBHPz++AQOGNYDCegVAfoOBBD8BAUUBPv87PL9AhXx

## Metadata
- source: marked
- severity: info
