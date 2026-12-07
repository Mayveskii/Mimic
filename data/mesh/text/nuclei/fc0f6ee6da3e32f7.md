# Slot: fc0f6ee6da3e32f7
## Domain
security/nuclei/info

## Invariant
MintHCM - Detect

## Context
tags: tech, minthcm, hcm, hrms, detect
cwe: 
provenance: nuclei-templates/http/technologies/minthcm-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>MintHCM</title>', './assets/index.', '<div id="app"></div>'] cond=and
- status part=body values=[200] cond=or

## Embedding
5fwECCTyBgTy4wr2AwsNDwYXB+4AEAb1/RX79vTSB/QT+yARAeUEB//7/Ab6AwwG9wQaCfkM/f4eEwcE/yTQEvgQ+Pv4HA0H4x0IAAvw9/XrCvD3BQL6Dgz28fT+Du3vDAL+f/gI+Psc/uDzAvgOAQfl++QEDwX89QQt6fcBDCkBDf4A8wYGEx/bA/v0+QHr5Az7C/DuByTxCAADGgf+FwPq7j3/zvf+Evb4EwXm8/r7BA0E+/nzDAcF7+cG/vD8AvgH/Aj/EfYGGfgR9Pz93hX9CAIN/uYCDB0QCez45Ij88wbj5P77Av8UGPfKAA/++fsKA/X28RAGMAjzCgL9BOgHBfMRAAXzAPreGvP3/AzwEAb/BvPu6vD2+gsL+QIZ6PjtCe8PJBH8BAfz9wEP+/4EDucY8wASAw/7/e4M/qQKFBf36gzh6/4EFfn//QsW9u8ADQZDDvQJDAcSF/D5Cgr+JPP68xDvGeHrBOUD+g0PAvj0BhENDPju9wEJBB77

## Metadata
- source: marked
- severity: info
