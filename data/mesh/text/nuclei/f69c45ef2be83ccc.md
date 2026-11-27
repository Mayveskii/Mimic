# Slot: f69c45ef2be83ccc
## Domain
security/nuclei/info

## Invariant
vlc media phishing Detection

## Context
tags: phishing, vlc-media, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/vlc-player-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['VLC: Official site - Free multimedia solutions for all OS! - VideoLAN'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"videolan.org")'] cond=or

## Embedding
7uzv90D2FPr29AnzBgIYFhX4Bu8LAAbt/gz04vbPAPUI/BLn8QXyGQQA9vD7/wsJDQoZGeYfEPEUBw0MARTSBu0J8vb1BgUP9BEDDRL26BLwFfTe7ev3Chb19Ar6/fHoAvH4ePIEDe4X9+rtBgEF8wbu+gMPGv7y8P4e+OsEESEGE/MG7/oFEQDmAAUACQL0+hAVB/T8DRbgBQPyHwf3C/jtDkIM0/kKC+/tIAf34OnxHxAI7f73BwYJ/vYgGeHl9QAW/v/yCv8JGwEF5fQMzwoJ9fX59+z37hoRFfED5IH19Ajw6f7zBRISF+XSBAIX8gsD9O7z7wj+NiT68Qr/BOMIDQcLBQL6+PXg/AID9wEMF/MOHPf+8e0M/xcQ9+0RBvjxFe3/MAXrABn75BIG9AwNA/oU+vUl+f0IA+YKA5oKJRL28SLo9PQFB/b++xQh/AoR+/xCBOz5AQ4GAfQB/hP4F/sG+RMM+tkCAPEc/QwCBfcBERUJBvkO/QL0EP36

## Metadata
- source: marked
- severity: info
