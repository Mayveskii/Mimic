# Slot: ccb7d85ec3aa750e
## Domain
security/nuclei/info

## Invariant
Favicon by RealFaviconGenerator Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/favicon-by-realfavicongenerator.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/favicon-by-realfavicongenerator/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
7PcA8hfuBwzs7B0D9RMO+g8G+PkcC/Hz/A788vvN/O0I/RgH+fQCEwf17/rzChsM+/8T+wsYBQMbAgj+Aw7RDfb//+j2BAYE9hAHAhf3A/oI/vX18/gIChH08O0NAvgN/ur5f/US/v8K7ub+DQYOAQ/26u8BCwgD/fgt7AX+CBkJCvP6+w8DAxz0+gr9CPrt2AvuEvv59Sfm5wcWHvn6A/7+/Sn20QYP+gHwEfj29f7z/xj88vsHDwwC9/MHB/8K/f0B8woIBPEPCPQO6gX06AP69/kLBPAI/RMDBPL93Ivy/g/v9AT/BvsFFfvl/hgJ9gD5/xL59BcEOwoL9wT+9vQI/QcNDv3wDvjtAevsAQD2DQIFDvr25P70AQ8G/vQS5vgICewFDwYIGQX86QQFBwIZ9uoJ/AcYAwj68PcVC6P+ISPe+xHu+v3xEwj6/xf/7e4ABPw/AP4KBgj4AeYMAP74BQkG+vn+F+vwDOj6AwEXBfz7/RMS/fsN+QMCFRf7

## Metadata
- source: marked
- severity: info
