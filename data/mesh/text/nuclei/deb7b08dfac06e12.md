# Slot: deb7b08dfac06e12
## Domain
security/nuclei/medium

## Invariant
Git Metadata Directory Exposure

## Context
tags: logs, git, exposure, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/git-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.git/']

## Gate
- word part=body values=['403 Forbidden', 'You do not have permission to access /.git/'] cond=and
- status part=body values=[403] cond=or

## Embedding
/fcFDDDz/AH56QPzCgMeFwEPBOcS9hrp+QX5CPLc9/X4AQAM+//1/RIS5AHu7wT6+QAcAPYK8fcdAgEBBiDUDQIKBvERAvsA7h8U8/8D/wf4GvL7AAARBRcF+PAWAPMAEQELf+MNBAoLAPv5+QQU+f/sCuUXEvgECf4U7v8PBBQGAfUF/w34BQrp/gAJ+/nf8RnqFvTnAhr1D/X8DAsDBv/k+i4B3vgJ//MIBxzs+vQPDQEP/+oLFAP52QACFfXy7vb6CwcB+PIRFPX/5Abx6vj/9wsMB+r78g0XEvPr65P7+Q8B3/T1+gwXCPTYAAH97fwIBOv2+RQPLBTy8gX6E+EABecN/PD7CffbEfvt/hPmEwz1BAbn9AUACBMGBQEQ7fHtDeoCJP3zBA7tBQMD+v8UCPwdAvocAgQE9OUeAaUKGP/y+gv1AwAbHPn8BBUKAwb+8PtADvj79xcHBv38BvkDEgX29PLxCAMBCtwM+Af7EQT9EBUFBOvu+wX7Bv0D

## Metadata
- source: marked
- severity: medium
