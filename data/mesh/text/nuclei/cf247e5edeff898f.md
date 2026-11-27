# Slot: cf247e5edeff898f
## Domain
security/nuclei/info

## Invariant
VirusTotal API Test

## Context
tags: token-spray, virustotal
cwe: 
provenance: nuclei-templates/http/token-spray/api-virustotal.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"verbose_msg":', '"scan_date":', '"permalink":'] cond=and

## Embedding
5vsJCyXwDhD08wL0DwgHAQED+/P+/gbwABQD+Q/YB+7u9w7+9ur3ARMN9gb+CAMW+A0Y8vgDA/IHDAUR7hDNFAEM6Ab/EQIHASkJ/AnyAg3uAAfz///5FhkKDvkG/vQABu8Af9j6+O4R7PDbBAsbBBL8+NIJDvT/EfsN8RkCEB37BQUC9PoGAxPsBf4FAP4A9Qb4F/79BS3sC/j+GRICEv7u8SH62wMDDvz4AP335ff6CxUdAuf5FQr/9PwH/vf5/fsG+wYHDfgyBAwS7QUH5wn89vABAegB/PQYF/j66pP67BLy4gT5BgcYBe3dCPwN7/UO/PD85xD1LyL5+/z7COUOAeT8DP/vBQPfJO4CAxH8+hL9DA/28/wMAQ4J9vwI6wzoIPUBJAD5/w707Pz48/wA/e4h+A0j+REG9wQC/aH2Hh/x6h/n5/4TEP39/RcM7v0D+fU9+PcG/hcZ/f3+APz4///p9Qn9C/P6/PD87wEG/On1AR4LFurs+f/uASD4

## Metadata
- source: marked
- severity: info
