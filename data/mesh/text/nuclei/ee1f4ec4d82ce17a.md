# Slot: ee1f4ec4d82ce17a
## Domain
security/nuclei/critical

## Invariant
Pinger 1.0 - Remote Code Execution

## Context
tags: cve, cve2020, pinger, rce, vkev
cwe: CWE-78
provenance: nuclei-templates/http/cves/2020/CVE-2020-37123.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['ping.php'] cond=or
- word part=body values=["{{md5('CVE-2020-37123')}}"] cond=or
- status part=body values=[200] cond=or

## Embedding
9ef28yH5Bg7yBgn1HgEHB/4MEuoFCgP09x/24fbICu0GFQcCAPz4BQ/54w31/hMEEgj8+vP6AN0OEfn/Bf3II/4Z+/sCA/cOABMLAvMGAf7w9vkF/xX8ISkAAfYgAd0HJAvzf/D42O4l/vjjCRAPCxDgDd0QA/r8BvoK8RcRHCr3CBYQCgkLBg71C+35APzz8Q3lCffkDiDxFfkVGgH+AAPu/jr7x/8DCffu9P/n/xAMFfkb9PAICwoK8v3/89fs+w8ZDgToD+0zHggF1O3w7gsB8A0P/sMF+BcNFu0W8IT2DuUA8fb8A/wTCuvG+gAa8PcDBe/X8xkPMgIN8RwRFOUNAv4cAAj5AArXBuT89BQDAQMFBgL3Avz6Gh0K9fMkBCP4GOL9Pf8CCwTkCRQG+PYJ//MC/gki+u4A+QAN+pPvF/XzBRbi1AMI/fYC/Q8p2gLd+vo8Cfv36xUD8+wCCfYGCPcC/fv0EQH4+fL09QLzAO769RcVCOviFRnvIwj4

## Metadata
- source: marked
- severity: critical
