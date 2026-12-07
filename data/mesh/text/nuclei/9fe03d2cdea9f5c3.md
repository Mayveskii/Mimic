# Slot: 9fe03d2cdea9f5c3
## Domain
security/nuclei/info

## Invariant
Bagisto - Detect

## Context
tags: tech, bagisto, webkul, commerce, detect
cwe: 
provenance: nuclei-templates/http/technologies/bagisto-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['<meta\\s+name="generator"\\s+content="Bagisto"'] cond=or
- word part=body values=['<!-- Built With Bagisto -->'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fX+/yLsEgzj5AX8AQwYBwoH9fkYDQ747gsA8/jY9/cQABwDDOoIBfgH+BP+Ch8N9wMgDPwJ9PIQGA8HCinPD/QQAO76GBYB9B4DBhrj+fTlDe8H6QHvEREC8P/8D9vu+goOe+4ODhEL/ezaDwMK+RH8+ugOCQL85QUo9PYEAxkFEPAS8wgCDCT7AvL29ADu5vwCGPPuARrs9/YZHAD2Eff3/iEU0PQKCPb0Fvnt9Or1BBEECt/5BgX19PAFAvAGARES+f0C9vEbCf347woF7Ar1+QUJAtv1CxoJ/+/29oH66wbv9ALzCAgQFPbbAQcD6/X8+e3q6BQDMAcG+wUA/uoICPUMAgTy8gXiCPr8DBMJAxT3A/f9+vn+Cg0H+/kZ9gDtH/T7LAD4Dwny+wwLFPsbB94UA/oaDRH38vUQ/p7+GwrxAh3j/+//DvkABQoM/AT9BAc/BPcJAwIOF/H4FvbtD+wN5/L/ENvvA/AL/v//Ef/mCQQFFOnuA+n/BxH5

## Metadata
- source: marked
- severity: info
