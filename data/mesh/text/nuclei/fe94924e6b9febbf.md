# Slot: fe94924e6b9febbf
## Domain
security/nuclei/medium

## Invariant
Lazy File Manager

## Context
tags: exposure, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/lazy-file.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/lfm.php']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Lazy File Manager'] cond=or

## Embedding
3P//CSH69/3v8f7yFA0LEwMc/eoG+wP69Af4DvzVAun+/gj1+fnw/AYM+vgB//72AP4V8fUC8u8kBvcH/xfcDwUB+eAAB/sU9yYc8xIG+Qn9Bvn9/f74BRwF8fEWAPP6EBDxf/AJ/gkXCOrwAgcT9wjmEOcNEvMJBPMVCAIBEA8ODPEB+fYDBwHmCPr1A/3q/xDwEPru+BH6+e39BwTuEfzv/Rj28AUM/fr7/hL5APsB/gz+A/cBEgMF8AD0DPf39+8FAAH/+voaEwsE3/j18hH99fsI+9cE/xUmCu3s74oH9QXy7/vzCAoZFPHi/AEG/fkLCOH6+iAHLxT0AQoFAOTw/fgVBAP1+P/gDAQF9BT0AQUDCA757AcHDBb/EAAF8AXqCvD+Ff34+RHsBv0BCBAHA+wYAgQX/vUL7P4d/J4ABAr5AAnx/v/6DOv4BQ78BhLh9A1E/voU8hoQHf8IBgP0AwT8/QjyIfr6Ad3/BAT9CgL1EhUE/ffxBAkEGxLt

## Metadata
- source: marked
- severity: medium
