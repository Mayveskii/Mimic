# Slot: 37d25bbfb4abda05
## Domain
security/nuclei/info

## Invariant
1password phishing Detection

## Context
tags: phishing, 1password, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/1password-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Password Manager for Families, Enterprise &amp; Business | 1Password'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"1password.com")'] cond=or

## Embedding
9+30BhXuGPT47fv+CQMaDQP9AvUPCwz1+BQB4ffNAvH+AxUH/PYCGxP5/QD3CQQLBAgXFu8eEO8UDQEC/RjLDvkO8u7xEhf15RUPFQv3/w32EPnh9eDxDRoA/fj8Cv7vDwT1eukNA/Qe+PToAfsV5wro++4IHPv3+vwo/O8GCzUIF/b96wIAEQbt/f/9BwLu7hILCOzqBiLg7PX3I/YMCfz8AjYhy/0IB/D2DPX63u38FQQJ7vPxBQD9/fIUFuXr6/cD9wH7CPoMF/4D7P0P4ggC8gf1/ffx9w4PBu8B6IHy+wX16ATxBxAJGu/bAxAE9RwJ/P4J4/b1OBkO9PzwDewJC/sLBfL59/Xe+PX48wgbEfMSF/307Pf+BhIFAO8Y+tn1Fez6NAXqBRL65AEG+AcbBvQrBQco/gcBDeMSDpkQHhn38yTe+fMNDf4L+Q4Z+PkH9wlBCunuBg0K/PD4AQsFHwgC+v8ACOIABvcR/Q0A8fgABRoRC/74+v8CCv3z

## Metadata
- source: marked
- severity: info
