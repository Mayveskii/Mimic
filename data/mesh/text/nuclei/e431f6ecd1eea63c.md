# Slot: e431f6ecd1eea63c
## Domain
security/nuclei/high

## Invariant
Wapples Web Application Firewall - Local File Inclusion

## Context
tags: wapples, firewall, lfi, authenticated, vuln
cwe: CWE-22
provenance: nuclei-templates/http/vulnerabilities/other/wapples-firewall-lfi.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:[x*]:0:0'] cond=or

## Embedding
6PD49CT8+AHx8wYBAgIN7vQM6fgAARj0+Rj99gTUCO7m8w77//n7DREBCv/x+QYD8/wYAPYXCPMWD+4b/hDEFAz4Afz1DucN/jInBg/26f7rAOL59QAO/gME5e8FBO7p/v71f+MAAgEYFO7r/QEm8f/rA9cD+/wbA/weAf8OFA8HHPMHCP0FAQbvHfQO7+f6DBXdFPYA7B7nAf8ADgf/+RHw/zXs3REQ/fvwAgP84/rsFgAL9+rzB/jy6Pn/CuD58t0CEQ79/tsrDwcP5xUG9ADc6gMDDOIGEg4Q/PAI9Y309Pj46PQE7R0uCun5AwUS7vcmBOHfCBgULw4J2QoH+egCBgMdHwQB/QDhJPwFABbsChcGGxf0AAICEAUJ//8m8gYDGOsDJAvt9RQC9/73FQIL9PYYC/kcA/z4A/oU7oz7JRDw9iL03BD+DfH5+Aj9Cw73+flI+f4WAhcGCAoa/Af9/w8G/PbvFN/69NsI/gL7Ce7+AgsLDuDpCxMGFAvy

## Metadata
- source: marked
- severity: high
