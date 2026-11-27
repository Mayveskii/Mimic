# Slot: aeceb5b43caa206b
## Domain
security/nuclei/info

## Invariant
Really Simple CAPTCHA Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/really-simple-captcha.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/really-simple-captcha/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6Pf68xfxEgTz7wcABwsO+woC8/wQFf/89/n+6gbU8eUY+gsHAukJAfz38AD+CxII+AEO/v8ZBwUPDwL/9g/kCewK9gL8GgYG8g4JAADwBwQCBQYA+PH/Agvv8/ADAu78Bvv4f+sV/vAU8enrBAgI9Qj06ukIDw8LAvsh4gENFRseEvwQ8hAGAA34APP1BgLv3Rrw+/XxDiHz8QgMJvwABQL3+h0Vy/oGCez/Cvj55/PmEQcA7/ICFwP8B+8XEPjw+wwHBBj6CvgIAucJ+/cR5xIMAggD9vcL+xn7Cvnz45L+8vzo5PbwEh0QCf7hCw8S+gD9BQT85AcGPBkkAAUHAdkIEO8HAgD6A/zhDvvz+/wEEPv/GAP04ez//Aj5/fsI9fzuFvf8KA8MAA385AMA//0YBPYRDf0cDAr+CegN56IQFB339xHT+/PvGgcF8wr59vUIBgE5APj+AAH/Cej/AfT1J/sA6/3+E/LtAOAJDwEH+gQIAg0PBvT29AUNBB4C

## Metadata
- source: marked
- severity: info
