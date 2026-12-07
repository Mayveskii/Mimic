# Slot: 535fdf7c96efded7
## Domain
security/nuclei/info

## Invariant
Header and Footer Scripts Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/header-and-footer-scripts.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/header-and-footer-scripts/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
4f8S7hn/7wj08QsK9QcHAvYTBvMWFwbw6gf27gPU+Nv/8iAC9fsNBwbw+QUDBxkI7QAA+gsHCAwTDwQIARXOG/0E4fH1EQcG+xwBBA7kDv0DCQL89uwCEQoE9+n/Cvf2B/vzf/MLBP8X6+v3DwcG9Ajy59b1AAv++O8l7uoLEhoKG/X6+QsCAAr+Ce8D/QH04SXbBAT7+CHu8fEUEPACDvzxABsNxwQH9g/yDfj56fTuHhgKEfr+DgkF7+f8HPzi7PwVCQsVD/YWGO0K6Q4C0RX+8f4QAfULASb/B/7u7Yb6BPva6PgO/A0LEfTX7A8H5AL+AgTp3RT5LyAe7wgNA9UIBe7xBAntBATwCQzs/wr8DfgTGPjv6//2AhABAfgb+P/4I/oJGRIOJhEL7gAMCfYRBPEIA/IgCQD48vcN/5MBHxTx9xDoDPv3FvoD9hwa//cJ8/JDCPQBBg0I+esBGu/3JgsDBPb9EOjl9eD3FPsEChjy/wsbBPjx/PT/Bx/2

## Metadata
- source: marked
- severity: info
