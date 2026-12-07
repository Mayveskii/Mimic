# Slot: a487a5faae47f3ed
## Domain
security/nuclei/high

## Invariant
KONGA 0.14.9 - Privilege Escalation

## Context
tags: cve2021, cve, authenticated, edb, konga, intrusive, konga_project, vuln
cwe: CWE-863
provenance: nuclei-templates/http/cves/2021/CVE-2021-42192.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_2, "\\"admin\\":false")', 'contains(body_3, "\\"admin\\":true")'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
2vX+6xD7APr8DAnuBf8YGfUK+AMEAP31AQ8I7QTBA+8E+hIK9wQGDv4L+vQK9QAU+fYQAfcSDvYNCAQKDBfUGQQL8+oBCgkKBRccFwMA9fHxC/8AAfH5DQsI8vYiDu4GEfH1f+kT7/8hAfny/wUNCRjgB/YQ+fYECwYK9gH/+RoJA/QE/f348gYICP/wEAPuCRf6/Pny+wTyCwP5ChDt/Qvy5C8C1QEXDwECCgj5Aff9COoV9ewADwID9P0LAun+9wcTAOz6/OciJAUN7QYA7fkB6wkL+fMF/hkX/uwN8o/76/nq6//xAOolEffo/AAF+AICBfr1AfYZJP//9QUXBNgH9PoK/wcABQLfC/YRHA4IAA/1FQgA8xEEAwz/9f0B/gv+FfUFJgLw+Qv39+319vf58QIRAwwM/P/p/O79+qT9DAL+Dg/V3/73DPICAwUO+g7y/P08DPj5+RoA8e3+DgwBBxP2BATxBPv6B/MA+A/6Bv/6Bw0LCvj58RQDAPry

## Metadata
- source: marked
- severity: high
