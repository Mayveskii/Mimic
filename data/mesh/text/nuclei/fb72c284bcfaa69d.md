# Slot: fb72c284bcfaa69d
## Domain
security/nuclei/info

## Invariant
Openfire Admin Console Login Panel - Detect

## Context
tags: panel, openfire, admin, console, igniterealtime, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/openfire-admin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/login.jsp']

## Gate
- word part=body values=['<title>Openfire Admin Console', 'Openfire, Version:'] cond=or
- status part=body values=[200] cond=or

## Embedding
6A0J/Cr2Ggf08/b08icODtwW+u0G+gn0/hbu7PLT/Pfs3hX5+Q39/RMI9vgF7w//8QAbCA8W/QEE9gQV+wrDFw3/D+PsBf3yBRAFEgfxGhD9BgLt/vsJCRME7vcJ9eDrEgHtf/gJ8AAYCv4F9wEFAw/o/+kCCfIMCukX7QodFxsPEvQDChcQHx4CDf8H/BPr7AD1Dd3/ETPxC/n/GAMU+QDsGAr+2wAO7OHiE/Ds+uoLDwsNAun/GxT99fENCuDr6wf//Q7p/OIrDvoU8wQC5wTc4BcCF9b47xkAFAsH54EEBAnk6/P68/0OHg7b+gr+2/MIAwT2+A0VOAoW9gT3DvMiAe4XDwD3BPHYE/4OBfsDDAoFGe774AfqBAwk6O0T7dnqE+X0Gfn+Cv71AvUY9u4h/u4Q8gUPCfEG994QA5ErFAz57AP79OgEE/MT8CAf7vYA+fdGEAf5/f4TDPj7FggMDQwC/PLYG/3uBdb2AAMDDQLwEA4XDP789vIXJQHw

## Metadata
- source: marked
- severity: info
