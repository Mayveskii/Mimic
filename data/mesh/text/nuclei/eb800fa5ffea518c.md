# Slot: eb800fa5ffea518c
## Domain
security/nuclei/high

## Invariant
ConnectWise ScreenConnect <= 23.9.7 - Path Traversal

## Context
tags: cve, cve2024, connectwise, screenconnect, lfi, kev, vkev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2024/CVE-2024-1708.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header, "ScreenConnect/")', "compare_versions(version, '<= 23.9.7')"] cond=and

## Embedding
7tj69v7q/xb++ADbGQoD/QMBCAYMChDr9RAP4wW/DAfqHwX18PL4CBQC6/AG+hX6EPMM+AAF+BAUAAQTFfTGDh75+fLzB/AF6wwiBuvzBP/+GfcDAQr0ERL5A+QABvn4I+X4f+kA8AsQ/uT7GP4TBx7e/wT1EwYX+PwO+RAA9yYAEQQSAg/0+vsDBPfxBgj8+yDdCff/Fg3pBuvzIgXpIQn49CcFzwMP//cA/Qj7+/zmHAT/+gHWCA/9/vQK/+Xs9QUW+/X3BfkrD+4h5vTo3/zr8wUUAez+8BkcBAUCAIXy9w3o/wAG9QIXJfbq+/AL++8Q8e3rBPYNPvcL7gsq++UM+f8N9A3p9/zWAuwJ9v7/BAH9BRYQCQLwAgYQ7PIIBxvvH//8FvQDChLxHPv/DusA+/MCFgUo+frq9fgc8ZgJBvjkChnv7gMA+fP5EQsx+AQOBPcw9f4L4RcTAAIDFv8UCxL6/PX5FAnzDvISCQjs6P79EAsNCvv3DgHwFwIB

## Metadata
- source: marked
- severity: high
