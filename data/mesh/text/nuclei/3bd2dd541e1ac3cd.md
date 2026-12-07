# Slot: 3bd2dd541e1ac3cd
## Domain
security/nuclei/high

## Invariant
Discourse Backup File Disclosure Via Default Nginx Configuration

## Context
tags: cve, cve2024, discourse, disclosure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2024/CVE-2024-53991.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 403', 'contains(content_type, "text/html")', 'contains(response, "discourse")'] cond=and

## Embedding
8vj68i7v8/bo9PMFDgkPEPgEA/8Y+xL47xDx6v/MC+3xCw8H9vT4DAgF8fkF9v0A/v8U+ewJAgsXBur/CAO9Ew8D5vP9/PT3/SAMCg3zDAwEGPz/+e8IEgv2BekiAen/Bgfyf+j47f4VA/7nDwYHBxbpEvoF/u0BCPwa9QP4FBIMGfoKC/gNBQX8FgP3Avf/9CnpAQT6DRrk+fnwB//1CAnp/DMA0fQXGOjw9QLj8vcECQINAPb1JO3/5/sL++H95/kA+wj78vAbEvsS6f/u7w348RAJ+9YNABQaBPnx9pAHAPMI8gIB/RQFGfXv9v0T8vYNAOr67wkVNg4CAhESBMsRAfsTCQsO9gzlEfPx//8FCA8AEwXyB/kK+xQM/O8PCQLxFvX1Ie/+CQnkAf4HFfsGA/wQ+f8dCQ//9OYT74/6DAjxBxru4AX7DPUJDhAa/QD6+/swDO339B4MCvz3DwgM9wcJDPfm//UH994Q/RH0+wr0Aw4OFvIB/wn+GArr

## Metadata
- source: marked
- severity: high
