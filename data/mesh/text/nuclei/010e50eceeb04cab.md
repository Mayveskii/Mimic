# Slot: 010e50eceeb04cab
## Domain
security/nuclei/high

## Invariant
VMware vCenter - Local File Inclusion

## Context
tags: vmware, lfi, vcenter, vuln
cwe: CWE-22, CWE-73
provenance: nuclei-templates/http/vulnerabilities/vmware/vmware-vcenter-lfi.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['(?m)^(driver|dbtype|password(\\.encrypted)?)\\s='] cond=or
- status part=body values=[200] cond=or

## Embedding
8+AF/Cnn/QP47gsBB/YJAPEMDPEX/BT6/Qn89AjCBfwGAgT5+P38CgkH9fr0+hD8EwgS7O4T//0WBPAcCg/MCP79+/LxEOcQCy4OBBD/8wr/A+ru/Qj6Ix/67egOAPP2Ge/6f+T4/QIbD/vuDgYG/v/tDOsB/fcK+AUV8QkAFhkY//cC+vsD+hHqDOv/BfP6BhDmAPbt+RnnEfsGGgPtEg707znv2vYbA/rr/Aj29P/zEv8P5e3wGPv8+vbm/unz8vAG9wH6DeIeIAcX0vX13/729AIGAeQM/REa/fkM54v88f/n6PYa8/8XA+HoBv0q/vEW8vPjE/sENA8Z7BAWC+4NB/EWGhftCfvcEPcG+hT2BQ8DIRbv6QIEDQsD/OcUAwb2Kfr5FgbwCQsABPb+AwMECfoa+P0bA/gA/fESDJv9LRbsBg/c7wgDDvb38REQEhjc+f04AOgN+hQOAvwIHRkIAwgDAvnkCdLz7OMX9xP9//31EBMQDOX4ChgAFQHj

## Metadata
- source: marked
- severity: high
