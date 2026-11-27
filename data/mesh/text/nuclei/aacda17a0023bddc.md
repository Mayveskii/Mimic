# Slot: aacda17a0023bddc
## Domain
security/nuclei/info

## Invariant
Mainflux - Detect

## Context
tags: mainflux, magistrala, tech, iot, device-management, detect
cwe: 
provenance: nuclei-templates/http/technologies/mainflux-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Mainflux</title>', 'src="assets/env.js"'] cond=and
- status part=body values=[200] cond=or

## Embedding
9QID9x3uBRjr5AD2CQEDBvoOCPQUC/n9+hcF+PfY+/ACAP4C7eoKDAwE9QH4BBQT9gMoB/4J+AUWBwz9BCfLEvoQ++75BwQM9CMM/Brt8wT+EekF9Pj/DRQD7gcOAu/3DgUDffEFAQwX8fTn9AoW+wj1D9wK/AcQ8fUk5AkFDB8HHPcB/woCGBDuBRPv+f/k9RPwBP33/iLu/AcDF/T+Bu8G8iUO0v8FCwHlE//27fD5CAkK/+8OCfn88fb2/eQB+QIC8vn+/PoaCf0I6AP06gzrDfsHCur7CBD/B/MA14H+8v7q7/4G/gsWC/LVAAL36/32+e7l8gYHNREM9hD//vQACPX/AwXwCwHxDOv9+wcJCBHwAQb38vn89hIMBvYO3+rtEvUMIQH4DxMH9/4CG/IODvYVAv4G+B0A+P4UA6URMA32+A7t8f4BDPATAhMZ9/X/BAI/+u8H+BQPB/UAAfv8Dvj69QYFDub0++7xA/gCAf74/RcLB/Px/Qn/Dxv/

## Metadata
- source: marked
- severity: info
