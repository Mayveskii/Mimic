# Slot: dfdb699cf398a6fd
## Domain
security/nuclei/info

## Invariant
Webtools Home

## Context
tags: iot, discovery
cwe: 
provenance: nuclei-templates/http/iot/webtools-home.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wt2parser.cgi?home_en']

## Gate
- word part=body values=['<title>WebTools | Home</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8/gJ9BDx/Ajy8BAA/wUQAv8L9vgYCQb09hoI/f/b9ewICRYEDPb3Cwb3AA3/CgoE9/4Y//IPDgAUCRcA8x3PFggT7vQB9RT++xcDBwzrAf35AvgI9ff7DBX85usPDunyBPj7f/EVAvoJ9PHa//8GAA7vB+35ABP38QMo+/oFFBH1C/gP8wAIGRXbAwAIBgPu8QkHFvsD8R/u+fcSCwAMBwAG8DEBy+wHC/37CwHy+vf8Fgv//fD4CfsB+PcCCvMDCP8S+RIIDvsXA/YQ4voC5RTxAPsMBuj3Dg0RDuj33Zr59f/19v7u/w4TDfDc+P4S+O4K++747BD7KgID9Av+/98DEQsJC/Xx/vPjC/f//BAGAxcI+wn9+voE9hYE9f4Y9wP2G94ICwUB9xL15xH//fkcCPQY9/IQ+QMG+vAP9acCFwbp8hr19gL7Bvj8ERQP/f7+/A09BvAO+QcID+oFAvv/Dvrx9wUA/uD4DO4C/wQF+PzoAw8PE/vt+QQIBhX4

## Metadata
- source: marked
- severity: info
