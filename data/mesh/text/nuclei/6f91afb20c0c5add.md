# Slot: 6f91afb20c0c5add
## Domain
security/nuclei/info

## Invariant
Wasabi phishing Detection

## Context
tags: phishing, wasabi, storage, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/wasabi-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Store More and Do More with Your Data | Wasabi'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"wasabi.com")'] cond=or

## Embedding
7vz1CijqF/318QbuAggNCgP6AfsF/ADt/xH46PTPCOr//Rv/AfACEhQG/f75B/0FBAwMF/cPE/MfA/sEARjdBvwJ9+8E/wcC6SQHDRL+8QrzDP7k8OP2EQn9AAkJ/APp/wQCePUHC+4W+fTsBfYJ8Arr/vQKGfPw+f4ZAPT5AiMAHPH+6QMKFQboCf4MBwHr8gwTCvX3/Bzs+gP6If0IB/n2+jkW0PEIBvAFHP0D7N37EwkI++v3+/7/8gARFu/r6QcV9gYGB/odE/YO4vQF2gD++wf8++f3Ag8MAQD96oH/9AH+1gMA/gMDFPnV/QsT5A0D7/r26/r3NRgE8Pz+C+MQBvoKDPn19AfjFfj++BAMDfUKGgAC6+kGBhcD/vAJ7eL2D/IBM/vtCwv63gAG//wjA/0l+QQr/RL3Ae4RC5sOIBX5+xnmAP8GC/r1+woe/AAK9P8+CPb6CxUGBe/s7gH8Gf8P8g7/C9oCDvYH/AoEDPf5Bh0TDO/u/AoGDPr8

## Metadata
- source: marked
- severity: info
