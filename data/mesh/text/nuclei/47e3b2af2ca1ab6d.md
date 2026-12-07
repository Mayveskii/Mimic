# Slot: 47e3b2af2ca1ab6d
## Domain
security/nuclei/high

## Invariant
service.pwd - Sensitive Information Disclosure

## Context
tags: exposure, listing, service, edb, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/service-pwd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/_vti_pvt/service.pwd']

## Gate
- word part=body values=['# -FrontPage-'] cond=or
- status part=body values=[200] cond=or

## Embedding
Cvf3BCTl+gTrBRD2/v0JJPwdDAkwDvr2CRb6A/XfAeQKCRgF5vMFBfz24xn29/j7+AEIDfMg9QAkAv8MDBnPE/wBBOH4+Pf4/SURART3/wP6EPIE6+UEABYG9/v4+eDxEvP3f/IP+A8V8AQE9BAO6gnzC/oAHQj7+/8eBvYJCxkEG/vxE/oEAgsMGRP48+Lr9iDjD/IA9BPp8ffxG+8HCRDzBSz61/MS/fXy/gnt+wELF/cC9e0VFQEK3QYD/uPt6QADAgb+/+waIOQI6Qjq8PME/Q33Cezw+BwbAOv19YsA+QvY+QYG7BAbFPvXAwEM8P8LDvbz5xUNMQb54gP+BOcC+vIO8/D4/ebmBev+GQIBAwcMGxPoAf37/QoOBOMI8+j9Bv/xJQL4BRTu+ufuBx0O/wAW/Q4SDPXz/e4w7IjtCwbzBwf6/fUGEPHz/B4XAvoGCe5HFv36Bx/7AxcF/wb5BAD3EAD7CfIAGOYB8xL1EQL7DxIN/+n69xD2+gsE

## Metadata
- source: marked
- severity: high
