# Slot: fee59c7fd0c0d6e8
## Domain
security/nuclei/info

## Invariant
mysql.initial Config - Detect

## Context
tags: config, exposure, hackerone, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/backups/exposed-mysql-initial.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/mysql.initial.sql']

## Gate
- word part=body values=['Roundcube Webmail initial database structure'] cond=or
- status part=body values=[200] cond=or

## Embedding
6e/x+yTxB/3/3wECCQYCEPQFBfH//w/n+xUL+/XTCt3t+A779fIGBgT56A39/A4ABAYWAOcWC/AXFwQKBSDdFvcW8e0DBvMN+yITAgsDAgwMEvz9A/n+BhHz+ekNAPz7/wLxf/wP9PwDC/H4Cvr59xPlCvgB//4AGf8V+gX3CBQICfMG+Ab6BvoIFP3x9QHp9g3nEO7p/xjyAPD+AvsB9u7v9Cbz2fIAB/zwBPT//vT4Af8LAwD5Ev7z7gAHA+sA6vQI+wcK/+MgBggT4gD37xbtAA/8/vwB9xIgEf758474/f7t6v38BPkDIQz19AIK8fgBBP3w8BIMMQ3x9wn5BfAG++0f9QgMAP/gFvPwCQMECBkOFhr26fn8EgcS9+sT6/fzDe3yFwr/EgTv8wsAAvwPCPchBRAbCP/88vYR4KAKDCH3BxPz+e/5Af8R9h0DAv/1/wU8CAQW/wb9JP7+Af8AAwn7+vHkGPr7At4F/w7vBAwECg4CDwEBAAsHEwbu

## Metadata
- source: marked
- severity: info
