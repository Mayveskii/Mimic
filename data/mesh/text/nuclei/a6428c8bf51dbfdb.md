# Slot: a6428c8bf51dbfdb
## Domain
security/nuclei/info

## Invariant
Instagram User Name Information - Detect

## Context
tags: osint, osint-social, instagram, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/instagram.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.instagram.com/{{user}}']

## Gate
- word part=body values=['{"username":"{{user}}"}', 'Instagram photos and videos from'] cond=and
- status part=body values=[200] cond=or

## Embedding
8O78ACT5KAEG9wntCw4QFxL77f0UAQP0BBH+7/jgC/0J/Aj88AIFFhD39BACGQgB6A4g/PQsAgcXGAUL+g7XG+gD+vbtAhsB+RD6Bgv9AAz2DAfn+u37DhgD7PkECvfxCgnvf/IP8gEa7+Tr8vcJAPzwBvEdAQ/u/v8j+fkZHAP/GAEb4RD8EQ3s8ugS+hTv+RH7DfD0CCHj/fD+Gfb2Egb3+RYDx/0cGvf+CwH/AQr8DgII7vgJ9fQP9fAiG/P67QX6CQj6BfESBQcD8v3/5grj9gn5//bxAxIgBPIA75LyDBLU3/zxChIYEuDlEQcO9A/68Qf48vgBJSbz/vX+8ucJDfAGBPwEAhTiC/kC5Q8AEgsKG/vx2wH5/wP7+vEK8dL5B+n7JgXxDPwH4gADAfYkBusX/PAU+gcK/ecR+KICBB768RfkB/ANAPsE7xwC+v0KBPE/BfT//xUDD+7v+wsGGQX19Q3u9tj+CNwJEAALC+TnDhoR/QX09/EWCAjj

## Metadata
- source: marked
- severity: info
