# Slot: a5fa78efbfe16c21
## Domain
security/nuclei/info

## Invariant
Fortinet FortiManager Panel - Detect

## Context
tags: panel, fortinet, fortios, fortimanager, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/fortinet/fortinet-fortimanager-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/p/login/']

## Gate
- word part=body values=['FortiManager'] cond=or
- status part=body values=[200] cond=or

## Embedding
7gwHDxj3Eg/x9QbtBBoFC+wZBvMLCwf4DyL17P/U/vfy8g8O8voEAgoW/QT4BRgA/f0hAwsQ8RITBPoSABTIGQYHAu/xEw0I9xAO9RTxCgLsB/7u+fHzDhT+9PcEAurxEPcHdAAM9gsU+Ozz+AQFAwjgEtsMBPwO8fgd+gwNDRoDDPr/+RkIDyft//r7Bwno7AHvEff8Ayf0+w7/Dv0FDgf88yAD2f8NBOjlE/774/vvCQ0FCOT6IP8C7voM9fQFAwwB6AX4+fQhA/8h4AEE5Qv58goICOL3CBsQAf776IH2+hLf6//5Avn+GwHZ8QIQ2/z2Cfvj/AcNNhIIB/b9EPgHAeIT+PfvAPTkCgkDBBn5BRYG/Pj+3wL2ABUO8u8O8tzwEfL9FAHxBQbw+vb9CgAWBO0b9f0a+gMD6PoNDZkhIxDy8Abq8/YDFe8H8h0Z+ff/DfdLFQP9AAEN/vDyBu36Hf/88vbpCu7vCOP5CvUC+Pvr/xgKCgT1D/oQGg71

## Metadata
- source: marked
- severity: info
