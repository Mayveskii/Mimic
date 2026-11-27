# Slot: e4e5eefadb793ae3
## Domain
security/nuclei/high

## Invariant
rConfig <3.9.4 - Sensitive Information Disclosure

## Context
tags: cve, cve2020, rconfig.exposure, rconfig, vuln
cwe: CWE-670
provenance: nuclei-templates/http/cves/2020/CVE-2020-9425.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/settings.php']

## Gate
- word part=body values=['defaultNodeUsername', 'defaultNodePassword'] cond=and
- status part=body values=[200] cond=or

## Embedding
Avf0Byr4Agno+g7vFP4JHQAFDAAhChzs/xX3+QHc/ur3+A0C5/b8A/4A6wPlAQf9BgMX+P0O9vcb//QIBB7QHAYAAOv6BvAB+xUPCBPwAfgAG/jzD/YQDBTw/usYBOEOJfnyf+AP8hAd9/b7BfcIABv0B/YQBwoMCQkRCAYMBBIFEgMDA/4GBP4BE/n2DvTl9h3aF/fgBBru9vHpDvv7CxHq9zD20fMTFO789wbs9QACBfcP9e7/FAIL4QgPDeDu7QD5/ggG+e0WDwkW1vn75gUC+REA8vAS+xQWCPD47oj29Qvj/AEA/wQOH+/Z+/Ub8fsFBfjk9hANLQTp7wgH/+gM+eYf7wACBvveEer9Dwf/CCEMGRbz7AT6BA38+vUJAAPtGvzsLgP2CAXgAvv6CgIGCvEI/AUZAfzf+eER+5PwGg7uAxTa3Qv+FP779x4L6vz5BQQ0EP4B+BoFBP0BAAcF///7Bvj7A/T6Bt79+Q3lDwkDAR0ZDPAACwcE/R/w

## Metadata
- source: marked
- severity: high
