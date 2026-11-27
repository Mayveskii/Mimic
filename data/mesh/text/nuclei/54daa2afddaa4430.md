# Slot: 54daa2afddaa4430
## Domain
security/nuclei/info

## Invariant
Toyhou.se User Name Information - Detect

## Context
tags: osint, osint-hobby, toyhouse, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/toyhouse.yaml

## Actions
- mimic:http_request method=GET paths=['https://toyhou.se/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['display-user'] cond=or

## Embedding
5f0G+x3zFAX77w/lBgke/vwJAvcQCg/7/hT59/PcCfYJAgz8CQIFDAkI/gUFHAsPAhEPAgYVBgQYBPf++x/PF/wP9+7vBhUG6RH+/QTmEAriBf3i+fUIDgsV7foQCfH8/Qvof/z28/UO+uoC/Pr8/fzsB/4T9gbx+QMb/gkBGBMDFPv76wUKHBj29PoI/gr47P//CgAG/xrs9/MEIAT9Df/r/RPw0vMYFuvlEQAI/u/6EvsT7ekH7QkK6wUWC/X2+gQJ/QX/BvQUBf8Q8QUG7Rfx8wP+9/EG7v4IA+kC8oYE8vvf2AP0BAcUDOHq+AkJ7QMR/PP6+v7tLiH+AAIE7fYFDvf4D/vnCQTlDPEA7AcNFAMBEPz4/wABDw0B/+YC6NvzDu4CGgDzEfQE7Ab+/AoeBAcDB+sP8wYJ/ggJEZ4KFRgE/Q7qCekMCPsB+SANBAgSEfxEBQLuDA0BCfX7/+sKJfrn+AXpANn5B/QFCgAEAurw/g0TCQDwBAAPCQPy

## Metadata
- source: marked
- severity: info
