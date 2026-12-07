# Slot: c5c35370dafdecb7
## Domain
security/nuclei/info

## Invariant
Alik User Name Information - Detect

## Context
tags: osint, osint-social, alik, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/alik.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.alik.cz/u/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Vizitka – Alík.cz</title>'] cond=or

## Embedding
7v/1+SDwHwD96grbC/8PDwIK8PT8DgTs9SMB9Pnf+AgPARbz/AMAExH/9BACGAr57xIdCgEdEvUQEPr88hHQHO0HAvgH/A8B+BX+Bwj2BvXqHvXr9ekIEwQMAP0FA/3uCwnuf+oC8vwZ8uDo/Pz88ggBBvcaBwnu/P4d/gMVCwwHIQgU7//xDA/t/O4M+gn24hX7CvDwBxfl9usOJwbzEQIE7CQA1foXFAACAAn9+vkBEgwN9PwC9wIL6vQUCe8F+v0B8gED//ceCvcO7wEB6w7u/wHtAt70+QAU7u0A64YB/Qrp4v75CQUZEtfoBg4J6hEM5fzx+voBJhUC9A4C+OwKF/wEBQMB8wPwBP4D7wcABxoGD/X57/sBBQP99voR+9wLDuX7JQbvFAUA6QoBEvMiAegfAwAa9gQA/fYjBJUNEBn/+xXq+e0MBPL+9iMW+PQKDPs+Avf2+Q75FfgA8v4OH//1/gvx8M/yDesDBQAB/vHwBxUX/Qny5PwXDwTw

## Metadata
- source: marked
- severity: info
