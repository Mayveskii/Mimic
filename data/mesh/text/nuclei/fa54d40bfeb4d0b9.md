# Slot: fa54d40bfeb4d0b9
## Domain
security/nuclei/medium

## Invariant
GLPI Planning - Unauthenticated Username Enumeration

## Context
tags: glpi, planning, enum, unauth, vuln
cwe: CWE-862, CWE-306
provenance: nuclei-templates/http/vulnerabilities/glpi/glpi-planning-user-enum.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "fs-4")', 'status_code == 200'] cond=and

## Embedding
9ebn+wjzDgf3D/oBFPkKAN8PAPIb9/n/+RLz7/bS+g7/9AD9/hMOCgD69vwZ9v4B8AcOCO8aCPYTCAEH+gvXGe4M9OjzCA/8+RwMEgkCBQoBFvf1+vf0DAwBCe4XFfH4Dffof/H4+BES++bg/QgCBBb2DPMb9+3+CfoN/f4Q+RH8CwYPAAL5Cx/3CfEDBu/r/SHsCgIG9gwC7vkGDwnzCAPo7ikC1voPAOb3/wAHAwIF//wT6ezz+vT8/vgNBt8F7//0AgX7DPMWEAsL5vwA4wH98v3+AOIK//wUAv8J8pUH8gDp5gfz/QkTBOn5+gYD5AUc/v7/7vMMLgEF+PIO9ucJC+8AHfP78vXlE/n5BxYNDQcUBgv97/8BHBAD//ES8egBEvwLJRvqC/ju8uz78fckC/sR8AkM/Q4I/u0X96D6BAMO+xPv8PsDDgX//wwZ+PkCEAk+BwMD/Q8PE/P8DgYPBAj5/QLhCAgIEPYWCQf//QHtGP4ED+n0AAEZC/Tv

## Metadata
- source: marked
- severity: medium
