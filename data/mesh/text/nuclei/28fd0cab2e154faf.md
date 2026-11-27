# Slot: 28fd0cab2e154faf
## Domain
security/nuclei/info

## Invariant
WGET HSTS List Exposure

## Context
tags: devops, exposure, wget, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/wget-hsts-list-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.wget-hsts']

## Gate
- word part=body values=['HSTS 1.0 Known Hosts database for GNU Wget'] cond=or
- status part=body values=[200] cond=or

## Embedding
7/n/AjH+AAP06P78FAwADwPz9voIBwP0Ag0IBvjZ+fP1+Pv+BPfuAxAQ8fvxDQr2BvoU+/kZA/UXD/EDABLRDvkCAvEM+/oH+SIh8wQI/wECH+3v/fsHChv87u8Z/ez5FfsIf9oNAwsH/ffp9woK+BHiFN0NBgH9CwIr//UXEBQOCO8A/vf8AgvwBv0Y/QPj/x/tFffm8iL8CPEAFP0CBwvs7CgJ6P0KAvPyCA7x+/T4BBILB+P5Egf33/0FFPHq+PcIDgID/uskCvsG5gX05Q3r7fcNCuf7AhEYC/zw84j87wby4wH+BhMdCunVA/P86f4N/uDw+A4HMRP86wsCE+MGBe8Z+PEBGfjgIvABERj1Bg/3/wnv5wP7BQkMA/wA5QH0EeXwFQz++Qzs9vn9/QMHF/kn/vwfCPID8/Qe/aIJHvfw9QnjEAb1EPX4+BMDEv4H9/hEDAID8hcSDRQFCfP5EBH7+gb8DvD6CN4G+Af+EvoDAwEK/+ztCgz1DAsJ

## Metadata
- source: marked
- severity: info
