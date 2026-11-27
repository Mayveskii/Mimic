# Slot: b2ccad488fdab0c3
## Domain
security/nuclei/info

## Invariant
QNAP Photo Station Panel - Detect

## Context
tags: panel, photostation, qnap, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/qnap/qnap-photostation-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/photo/']

## Gate
- regex part=body values=['(?m)<title>(.*)Photo Station(.*)<\\/title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
3wABFiv5EAbeAhDyCCsTFgYEBPYEBwTv9RgF6QPX+/v69B719e0ECAkG8gEE+QsBBf4a+gYW8wYQ+fYI/BbQDwED/vDuCQ0C8g0J7hXu/v7/FPXz/Pj6Cw397u70/uLqCPYJe/UF9AoU8/Hu8AcG/gj19+kAFP369fwo+P0JERYBB/73Fx4FEyboB+4DARrr4A/nHPH9GSD7BAkLEfoBDBMD/Cn61gcCF+roFf396PTqExf86+7xCw/59fMM/ez88RQJ7/zz+90kCPUb6ewF5wUB9wcAA+IHAiwEEvXq3oEK+Rfo5ff7AgoWGP3Y6AIW3gTuAArm9QoTNg0LEQXs+vEMEuoU8/75BPPdFAX6Cw/yFw/vFgQI5vrtDxET+fsg7+P0Le0KIQnyEQL38/8EBgAYCPsY/PsWBvwL6usPBY0TGQ/j/xbxCPECEP8I8yAN/PAE/vs7C/jv/QABA/X2APn6Gv4C4ffuFd70DuUM+f8ECQTtBRAQ/vf+C/8MDRbv

## Metadata
- source: marked
- severity: info
