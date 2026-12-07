# Slot: 08cba8dc4e21fca1
## Domain
security/nuclei/info

## Invariant
DevExpress - Detect

## Context
tags: devexpress, iis, microsoft, asp, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/devexpress-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['DXR.axd'] cond=or

## Embedding
5vb9/iLuB/786gwDAgQJCgIGBfYTDvzo6hYH3wLkBOoE/Bb79/Lx/vP67REBFw8J6gQX/vsUAfoUFwoGBgPTEgUN6ejxDgsE7RkNDRbvB/4GAfH97fkMDx0F5/kP++/4AvMAf+4Q7wMB8+b0EfcHAA3q9eD4BwQD+Pcb6AIFCiUFEvj/8wsKBRf38gH2DwD36SH+EPLp9SDs/v0QI/H2CQH0+y4Fzf0ACPHqEQft8/T5GBIAAez8EP/8+e39/+zw/gASAQsPA/UbCewZ4wEE7fro9wcPBeUL/SsNDvL48Ir89wPe6//6/xERIP/vAPMR8voA+f/46///Nx0Z8/4UAdEJDfkFDgP5BfbnGvP5/QcKCfsDFAMA4/P48gkF9vgZ/O/sGNkBFQnrBRT07wP/Cv8k/vgf8gMa9AvwAuci9qEHJg/k7yHW//32CfT9AR4Y+wAE9QBDEAMI/Qr/Ef8BFPn4DvgZ8wMODOnyAecIAwQFAxUC/RoUA+T5+v4JCCD2

## Metadata
- source: marked
- severity: info
