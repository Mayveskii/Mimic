# Slot: 2dd859dfde51dcd2
## Domain
security/nuclei/info

## Invariant
Asana phishing Detection

## Context
tags: phishing, asana, productivity, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/asana-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['window.AsanaStorage.optanonWrapperInitialized', 'Asana'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"asana.com")'] cond=or

## Embedding
5vzrCCP3DfXw+/v8/w0SHQX7AusRAgP2/xXt5fLN+/QPCR0H9/oIEwgJ9PnvDQsV+wgUCvUjF+4VEQQL/RXRDAgF9+vvAwL46hsMCgj7+wfzFvfhAfP2DyD6+AL//QjxA/j9dukKAvAY/OfoBwUOBAPnAO8UH/nv9P4eCu34BCgHFf0I6f8CBQnc/f8DAvfr8RAOEQHvBBTt9v4MJwL/APDu+DMV0/kGDPoAFPb87Or8EQYHAPkFBfX5+v4MFefn6QYQ8QgBCf8ZFP0A5AUK2AkI6foI9OTu9xoPC/b66YH99gP26/fyBgkVH//Z/xoF8Av8/QTt6P7+MxQN6fH+/tUAEQQQBPL1+vHnDf4B8Q0WFQUNDvcB6eT3CCYC+OkM+tb5GvP6MA3hCA332gMX9QAfCvQdBAYp9gYABO0RDaUPGgn38x7i/QoLEvwD+RcV9wIE6wY7AvL7Aw8MCf74+wgGFAMG9AT/Adz5DfUG+//7B+0EEBENB/3vAAMHBQT0

## Metadata
- source: marked
- severity: info
