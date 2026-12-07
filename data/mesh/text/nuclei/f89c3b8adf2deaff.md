# Slot: f89c3b8adf2deaff
## Domain
security/nuclei/info

## Invariant
WebP Express Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/webp-express.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/webp-express/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
4+n+9Cj/DAT07xID9BQGEQEEAe0WFAP1+AwA9APW8+cB/CD+AOkFDf336wn/GhgG7/ogAAYXCfcfEQIG+hHTCQIL5PzzDQcC8RUJBhPtBgEABvv6+/H3CQ0A8OoD9/b1EPMDf/YQ/wIQ6eLyDgUP9hD189/+DQkD8wEq6/YKGRkME/EL9AUJBxvx/fr5C/7q3h30Dfz19Bzt8e4kHP0CBAf08jANx/oBA/LtFv356OvsExQHB/z5DgEE+O4JFvHv9gQQ/xENC/ASA/IT4Q764QL0+QUTDe4TACQECfDs4Yzt+AXo7vLzBiYVHO7kA/4O9fn89/7u4gICPBUH6/4E/eMQB/f8EPn3BATrBvzwAxAMFf/+FQv17PX4+w4A8vsQ5QDxIOH+Hwb4DA/35xUCCPwsAPUaAfMgDQX3++cQ+JUCIxLn9Bvi+uv2CwYHBBQB+/gN8AVH/wD++BAGEO0ODPPyHQEI+voEDN7m+eD+BvkLBAYF/A0ZCfLs/PMOCyb0

## Metadata
- source: marked
- severity: info
