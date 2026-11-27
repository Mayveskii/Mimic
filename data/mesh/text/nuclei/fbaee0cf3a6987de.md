# Slot: fbaee0cf3a6987de
## Domain
security/nuclei/critical

## Invariant
Vipshop Saturn Console <= 3.5.1 - SQL Injection via ClusterKey Component

## Context
tags: cve, cve2025, vipshop, sqli, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2025/CVE-2025-29085.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=["java.sql.SQLException: XPATH syntax error: '"] cond=or

## Embedding
6ej+7wf6FQL7+xT/HAb//fsB+fL6+Qrl6RD59eu3BvAE/vz0B/D2+wYB2wwL4PwACA0E+OwSBO8BBPkTERDNCAwc/dj3/PEF/R4FFPH5BvL5+fgB9RECDyL/+ugn7/wMFvD7fwcN2N8SCQ/3CggDDhDq9AAFAf35Eu4FAwwJBBEJDBgM6xoLBv/6GO7b+Af6BijqAfH9BBXvHOMIIQ/+AvLr8SkH1fcUCv7oDvD/C/PwFAwX6w30EQ726xUHAvEB5g75+gP5B/0qDfEU6gHo4wj0+hsF/ecM7iEVEPcl7YgX7Obu/gD6/ukOHQD2/AoJ8vAD7PX66Av8OAn86BMWDeYGAvMYBhXz9fnmGvD/AwAPCQj3Fg349AP4AB4G9ecRBgjuKvP+KOgKDvv3C/kP+PUDD/MWGQUo9PYA7/sI/JcKBQb+7QHi6+z3E/YACRIM8xH2Ag82LPcC+wkTI9r7GRQUBgwGCvLcFgkT+eQI8Qf/BAPv4hERA/j2AgLzBAr0

## Metadata
- source: marked
- severity: critical
