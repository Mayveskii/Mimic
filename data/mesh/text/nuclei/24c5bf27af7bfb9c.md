# Slot: 24c5bf27af7bfb9c
## Domain
security/nuclei/medium

## Invariant
Eclipse Jetty - Information Disclosure

## Context
tags: cve2021, cve, jetty, eclipse, vkev, vuln
cwe: CWE-200, NVD-CWE-Other
provenance: nuclei-templates/http/cves/2021/CVE-2021-34429.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['</web-app>'] cond=or
- word part=header values=['application/xml'] cond=or
- status part=body values=[200] cond=or

## Embedding
/efu+yb4/Rb2+wHl9Qj0Cf8E/vYeERXv9hoG9PfN9ej2BwgA/fb++QT36PoD7wv+CfcRDPsI9uoPFvYFBgXFEv0F+eP+9Pby8CQREQT5A97oA/fzAP0QHyP28dkf9N/5KO3yf/EB7fcaAO3ZBP4TDhXt+foY8/34DfctAgYRBgb8CPkK/QX6Ew3xGunxCwX1+CPkCAf7CzLy+AMB/xL0HRfv9T8B0vkgHvTuDwjw+wT+FvMj8evwHBIX6/wNBdTz9gkaBAPzCOwYCvYb3f7y3AoA8fsHA9UW7x8V/O4C7IX87groAwb++gALEebIAQQk7f4NBfH9AQYGOv8C5gccAd4O8+wH8wAD+PXXDOr89wr9AS0JFirs/PoLBRYT3fAeCf74Gt/tJvPtFA/8AAAMBvYYA/UR+/cO8/H//fkKAJEDFAr6CBLk2ff4AvMAFiwr+w4I/P1AIOcO8h4NEu34FQ7+DwD7BP8DCPXzEPsc8ALwAwL3BB4G9+/3AQ0GBBTx

## Metadata
- source: marked
- severity: medium
