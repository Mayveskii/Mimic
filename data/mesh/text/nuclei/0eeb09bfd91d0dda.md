# Slot: 0eeb09bfd91d0dda
## Domain
security/nuclei/info

## Invariant
slack phishing Detection

## Context
tags: phishing, slack, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/slack-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Slack is a new way to communicate with your team. It’s faster, better organised and more secure than email.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"slack.com")'] cond=or

## Embedding
8O/0BjHtEP738Qb7AgYXDAMF8fEEBgMD/hjx4/LV/vcL/Rf++f8BFQ4AAPr6ChEC+A0UBfEbEfYaFgENBBLXCP4M8ur2Bh0E4RoHDxIF+ATvJAPw9uL8BhAD8fsEA/P0AAzycO8NAPcf9e3s+f0K8A/s+ewRIPj09g4f/fcCByIME/wS7A8DAwj0Bgb9DA3x9AsCEu/t/xLp7QH6FwQCF/ftAyoVzPsRBfH+EvsA5N3+Dw0E9f78BwT99PUOGufq6v4L/gYE/fcHEPX12foG3QkI/QIG/uvzBhwICu0E94H3+/v66gPwBRAZH/LaCiT47QgC9//14vH+Mhj76/kGCeEICgUNA/Tt9f3gCfYC8g8TDvYNEgcB9PH7BBH/9e0SBeXvEegCMv/5+wb14wsBDv0YAeoPBfc0+Qj+/ukXBqcPHwz/ACXT+v4JEfkBAhAT7v0D9/lABfQF/xYM//Dw+gT9GP0F+vb4D+UIBPsQ+xAH/Pf7EhUJ/en4+AD7EgDo

## Metadata
- source: marked
- severity: info
