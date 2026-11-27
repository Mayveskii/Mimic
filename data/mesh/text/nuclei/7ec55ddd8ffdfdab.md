# Slot: 7ec55ddd8ffdfdab
## Domain
security/nuclei/info

## Invariant
PixelYourSite – Your smart PIXEL (TAG) & API Manager Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/pixelyoursite.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/pixelyoursite/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6vEF9RLnDhHuCgsABhACAwoK/fISCAH6/Qb68/rb/uQT+BIJ9/b4/gT89AX8Exb56f4O/wAQ9gUWGxERAArgDgAF4vDv/w4LAgoT+hTxA/j4B/z7CO3xFBT7++oGBvH6D/frf+wSCvoH7u32/RAO/gnp9uD8FRn8+P4X8gIODRgEEQP/7QoKBxjoAv7pDA3u+Rf/B/D19w3uDO8EHPv/EgMDAx0FzAD2+O38Bvjw+PDvDgkMBvoABv/39+4PBPbx+AYb/gP1+v8R/ewV7gcR5An5+e8JAe0AARL6AfcD1Z0C+RLh5gX3CRgd/P/i+v4X9Qz4Awr36BsCMRoECg0B+eIH9vn28fnqB/npCfn+AgYM/v4BCPkC7Az6Affo8vEP6AvlC+QTHhMBEA0Q+A/9Cg0bA/8MAgMY/wkK6u7/7qsPFBPr+RrwBfrsDgIJ/wgCAf0B/fZC+gAE/wgGFvgWCgP9Fv4C+xAGC+jzCN3tF/YH+e7q/wUWAPUCCQcKExb5

## Metadata
- source: marked
- severity: info
