# Slot: 30f5a1dfec96db8f
## Domain
security/nuclei/critical

## Invariant
ThemeGrill Demo Importer < 1.6.2 - Database Reset

## Context
tags: cve, cve2020, wp, wordpress, wp-plugin, themegrill, vkev, vuln
cwe: CWE-285
provenance: nuclei-templates/http/cves/2020/CVE-2020-36333.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['len(body)==0', 'status_code == 302', 'contains_all(header, "wordpress_logged_in_", "reset=true")'] cond=and

## Embedding
9ef/8Q757//9AA0HFA71C/sD9+v//A3s6gb1+AG+B/r4+hYQ5QH6GBQH6fsA5xoFDf0e8fMTDAMWBPAJ/gK8F/0K7+jyA+sMBhEUCPfuBvUCBQbuCvz+Ex34AN8o+9UCFf3rf+ID+wIS/O/yDAEFARfrD+71A/8PC/oTAw8SARAEB/UQ9A4G+wkDDPb3EQP7+iXnHffy/STy+/YXHv0ACgT/7x/8yf4G9v/8AQHtB/z2DAYSAQ/uEgLv/QEUD+rh+v0HAvnzGeIWAQz98hP66gP5/gwMA+0A6x8VCPoE8JEC8/zp6wjz/hIKDwrpAvoU8Ov5BPb15gn5LwkH+gsQB9UXC/ML9g0IA//bGPv5AA0J/wEJFhn17Qr9/vj2Cfj9CBfkLPHzHQH5/gnvBAH89/wI/PQYAvwjAPD09Pok/KT+DBP/BgPp7urx/wYBDw0V8BT67AcxG/j6BQUJFNcAGQQQC/j/C+rsE/b29uARAgcBGQv18wQEC/QL/Ar8FAfz

## Metadata
- source: marked
- severity: critical
