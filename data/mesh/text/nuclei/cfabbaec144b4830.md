# Slot: cfabbaec144b4830
## Domain
security/nuclei/info

## Invariant
Header Footer Code Manager Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/header-footer-code-manager.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/header-footer-code-manager/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
3/cN9SPz9RD09Q0I8gsECvMYDu8YHQP77gTy9P7W8eIP/iL98vf9CAD4/QgGEyYF7AEIAAENCgsVDv8MCA3SFvcO5/L2FQwI+BgNBBPxCgL+BwHw+uv5ChD77ur8/vj2Dfzyf/cL9AIZ7Oj4Dw4M8BHr7tz5BQ0P9vQs7/UTERsQGff/8ggI+w37++74AAT32iDW/vj5+hz57/YZHvj/FAPr/RUL0AMK/QHyDvr26frzGRAIFPwHDAcI8eb1Euzq7vkQAAcQEPINFfEM5A0Bzw3+8v4O+/kJAin+DPvy4Yb2/PvV6fcBAhMMEfTX+AQN6gIDCwPp5Q/0MBwZ8wsI+9sPBujwEfzyCvzwAQPu9Qn/BfUOFwDn5/n2/wwBAAYX9QL5IegREhYAIA0E8QcDAvsTBesI9f0oCvv9+O4L+5sHJgr19BLlBP7vDf7+AhUR/fgM9PBCAgUGBgwSBvEIIPP4JRADBQL/Gd3k9uPyEfMACgvx/A4ZAPnjAPsADRr9

## Metadata
- source: marked
- severity: info
