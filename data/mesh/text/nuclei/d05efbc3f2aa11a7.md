# Slot: d05efbc3f2aa11a7
## Domain
security/nuclei/high

## Invariant
Orangescrum Exposed Installation

## Context
tags: misconfig, orangescrum, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/orangescrum-install.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Orangescrum Setup Wizard'] cond=or
- status part=body values=[200] cond=or

## Embedding
9+7++i3q7QsA9QnmGf8dF/QTDPYMBg729Bn25ADQ9/L9BRIR8/b8AQ383gT8CwUGBfMrDfYL9w4lD/sT+RfPARUAFPILDvz6ASMdDAf8/fv1EervCvABFhsF+OoW+OoAC+Xqf/L8/QgQ8/X9DwYQ/g3kCPb8CAAH/vceAf4H8w8B++j8CAX3FA76FPz+APzo+QzwIvgA6hzmCPb0Cw36Dgvx8yYAygoDEPn1DgP6D/IMAhT/DvT6Bwrx6Oz//Ov98gr7/A8KANgbFfgH1gf76//49goDFt4H8hcjAfH75Yb6/wbl8wD0AggREgbcA/wN9wUQAOvu8gQBMR7/4fz1COEVCQkRCQ37AvHjGPb9CQr8BB4IIw/56wP/AxEEB+YKBPnwD+X6Dvf4ABXu7wP//P8H+fMT9AogAP779gYs96HvIRDk9Bji/fPxBu/oCBAOC/8B9w8yBewG8hsSB/sMCBr9+Af7A/z5//gCCNIKARH0+er5Eg0RBPP36/72Df7x

## Metadata
- source: marked
- severity: high
