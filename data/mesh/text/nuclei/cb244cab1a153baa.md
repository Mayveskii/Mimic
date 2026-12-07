# Slot: cb244cab1a153baa
## Domain
security/nuclei/critical

## Invariant
Dahua Bitmap - File Upload Remote Code Execution

## Context
tags: dahua, file-upload, rce, intrusive, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/dahua/dahua-bitmap-fileupload.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<soap:Envelope'] cond=or
- word part=body values=['{{base64_decode(cmd)}}'] cond=or

## Embedding
3+jy8C7vAAfqDAv3Cv8YDwL29QMN/wL7CAfv9PTO8Pf/7AfwA/f/9gQQ4/b/Avj4Bgj++/AKE/YaDfEA+QvqDwUI+e3+/+8LAhkM8BAH7fL2/fcFAwP/Ewn6AwQOCu8OBBH6ft/97+wHAfP5+xoF9An4Bu4CDeMPBA8K9Qz8DB4TDAkCCvcBAhnzFfDv/gX1/Ab+CAPl+w3pAv0NDQ0C+P/v+jkC6vgRC+nl9grn8/j/9/kE6fwXFvgA5xQPB+n98fsJ/vfw/fMjIfr79e35Bu0L8RH59OgRABwMGfn7AoH37ezw8QbwBPcsAfLm+u0M7AsS/Afw/BIOLRYS/wQOBN4P6QAcEwP9//3YHPP9/hH6CQL6FwQG9wcBBRT/C/EX+P73EP8EO/jxEgzv7QX0+AUR/fcRBvwc/Af/9e8M+JjvAv3v/TPg8wPlAe/0F/wD/xkF+hRFEgf98hQPCvcMB/oFBRER+wzpFOr3APXtCgYIBPoADBEYE+ryBRgADQLz

## Metadata
- source: marked
- severity: critical
