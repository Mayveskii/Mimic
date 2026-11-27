# Slot: 377bff26b10befbd
## Domain
security/nuclei/info

## Invariant
SAP NetWeaver WebGUI Detection

## Context
tags: sap, webserver, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/sap/sap-netweaver-webgui.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sap/bc/gui/sap/its/webgui']

## Gate
- word part=body values=['sap-system-login', '<title>Logon</title>'] cond=or

## Embedding
4e4DBjXqCAUB9RX//gkKHPoQ+PsaAQHuAA0G4QfT8+ACBBMB+uf4CQ4F5RUBAQ0C8gAV8uoOBwUaCQcKEQrLEvsB+P39FhH+3BwCCR73B/4CG/wK6+n0EBb//u8OA+D9CQoCd/H5EP8i/e/2Bv0TAg37BerzFwYA9Agv6wkMCSIGE/QG+A8JCCD09vv7Dw7t7BH3Bun2/iHl9f0bIv4ABQj6+i8dvQIQEuzpEPjr9+HuDgz+C+YCK/4B+u4M/Pjy/QcRCwzy+PEeAfz44wgB5gEB+RMPCdIC/isOHPXw4oH07BDv+en5+QMNGfzY9QQT5egBA//++f33OAQi9gAB8+YFEf8L+ucCBwvaDff8/g72Bg0SGvju4P/8ACAI+eQN9fL1IeYBGQXyCwnw3fsEBvsr/gEZ/PMoDQT98OQeCp0PHBbh4wzZ7/T6B/X1BRwIA/kA+gY+DfsC8wEMAfAEFQH5Ffv++unzC9T4BvESAgQEDQT7+RULA+7p8+n+CA72

## Metadata
- source: marked
- severity: info
