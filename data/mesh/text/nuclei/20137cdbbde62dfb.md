# Slot: 20137cdbbde62dfb
## Domain
security/nuclei/info

## Invariant
Cisco ASA VPN Panel - Detect

## Context
tags: cisco, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/cisco/cisco-asa-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/+CSCOE+/logon.html']

## Gate
- word part=body values=['/+CSCOU+/portal.css', 'SSL VPN Service'] cond=or

## Embedding
4wsDAyb6ERL2Agz9ExAHFQMJCPkaBQj7/yb76gzK+vAFAiL9+O/8DvsS+vkCACIMDAIqAAEX/AYU//kOAB3AIAEN+O/vB/3/7BYSCQ7rCfICGOzyBvj+EyPt9v/6/ersCeP1f/MA7fweBvbyD/7/BxDW+ekEDwnv6/Ip7vIFFRwHFv70ChwJDx/wAPH9DA/o7gfpD+n3ECD3AfYOKAALABDw7UYHyP4ABvTmC/7v4PfpGA0F7vD8GQD34/AECMz84hMI+QHs+uwoC/ob0/f50AIB/AsGANf8+jcVAfz+4oj99hX77fIEA/gNNQbk5wUP4/8HBw/hABwaOAcC+Qb2B+QDBvEc7/8C8+/lGA4KBAf2FP4RBfz/9OzqBRgj7OoaAdL0FvH3HBXv/Abo8gAIDO8a+PEg8hEh+wYC6OsdA4wSDAzo+xXm4/YKGuwK7zgm//n/Av49/QgD9Pf3CfD2+vcSFwT0/fX3CurvC+f5Agf+AvfzCxMS8+vpCPsOEwPx

## Metadata
- source: marked
- severity: info
