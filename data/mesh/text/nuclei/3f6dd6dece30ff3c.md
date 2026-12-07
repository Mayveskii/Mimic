# Slot: 3f6dd6dece30ff3c
## Domain
security/nuclei/medium

## Invariant
Doris Dashboard - Exposed

## Context
tags: doris, exposure, unauth, logs, misconfig, discovery
cwe: 
provenance: nuclei-templates/http/misconfiguration/doris-dashboard.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Doris</title>', 'CPU Profile</a>', 'Heap Profile</a>'] cond=and
- status part=body values=[200] cond=or

## Embedding
+O3/Ayz29/n38RX1BwMIGPgUCQEG/wz8ARX36PvT/e/1BwkZ/fn7/QX57//y/QP6+AQPCP0LCAwaAun/FBrJDQwKB+r/EQf+5hIoCwIBBvgEEekDCOoLBQ8C//sKDPn5EQETf+wYBf4O+/P8/QYP+v/oCecOFvv08/4p8vwHCxYA9fv7ABEJ+RYBBg3y9fPw8iHwEQL3/AoDAvT3DA79BhLh9B/5zwcVB/IB9/b9DPwGF/72/uzzFwHz6wkHC+Tv7fv5/hYFAP4VEPX16A375Ans+goDEu8O+QYOCv3e744A+QTZ6gMPBg8SFvrR8g/6/fcCBvj2+gkINRX19wD8CuT0CPYU+ur58u3kHv/2AP3/DxL8EgH36AjyCg0S+OgD7+7zCesCJfnuBAf2/P3//+cRDPQc/fclBv/t8dMk/6n8EBDv/hD0B/8CGPb6ACAJBf4GBvIxEusF8AsCEQLyBgQHDP39CfXzD/oGC+cRBvj2D//wHAoR+voI9QH+Cg3y

## Metadata
- source: marked
- severity: medium
