# Slot: 1ff30edd65ac25dd
## Domain
security/nuclei/critical

## Invariant
CAREL Boss Mini <= 1.4.0 - Local File Inclusion

## Context
tags: cve, cve2023, lfi, carel, boss-mini, ics, path-traversal, file-inclusion, vkev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2023/CVE-2023-3643.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["regex('root:.*:0:0:', body)", 'status_code == 200'] cond=and

## Embedding
6u0N+BXz+fUH+w33DfQBAP8N8/sD+CHn9AYG/ga/Gvnq/Af4///1AgkI+QXt7QD0B/gF+/X78/MV/fYGBQTYCAYR/+juFfUG/xoR+Qnz9QPs/PP/+wP1CAsFD+oYDvD/Gv/vf/sH9/QTGfsADAIGAQ7hCen6+e8FC/0V+QUPDhX/Bv4GBPr5AfkFDPb8+P35/RPt/ALyBR/gEfT/DAX0FwX9/yr32fsN+AP9+v77/wrzEPcJAPnzBvsAAQf5APQHAvEF/PX1+vMbDwcM5/r27/8C8fUNBe0R9voG9vIM7aAC8fr99P4O9v8aCPIC9AcL7fAVBvDxBQoBIfUM9AMT//AL9/8IBRX+AfDkCfgE//j79wUDEhXw+/oD+gv5/PcUAQX5JPsOC/3zCA37Av0FBPn6A/QUBwYYBAT8C/oP8qwHDQP7BBH78QsCBAD//AgKAxX5+AA5AvYG8wsECQAIDQwIBfUKDfn6/u4C/OQEBgj6CwH7AxYPGP/yBRb0DxEF

## Metadata
- source: marked
- severity: critical
