# Slot: e5eb5b6b5e73df0b
## Domain
security/nuclei/critical

## Invariant
Strapi Admin - Installer

## Context
tags: misconfig, exposure, strapi, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/strapi-admin-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Welcome to your Strapi app', 'Click to create the first administration'] cond=and
- status part=body values=[200] cond=or

## Embedding
8/n68xvc8//38A3lDQcZCfgUBP8MCgnz4xAC/QHd8OH+8gUU/O7+/QoF4AQPFwoN/v0fDP4R+QAXCQMQBxPQEfgHC/H1D/v8+RcOCBX6CwYYAu/3Cfn7EhYI8uYL9+8FAP3rc/0ACRkO+Oz+BgAKAQjkA+37B/oE/uoXC+4JARUC+vr/+QUFAwMBEebx+v/28g34H/L+7QrjC/sNCf73BBHm+hMN1P0LAQn0EQL6C/US/PwH/Pv/EQYF7e/3A9/1/fsKDAX86uUaC/r66RHx1f4C9xgEDOL//hIWDPcA8YEF8AvZ5g4L+gsFC/riDAkFCvwC//v2+hAEMBwI9QwIB/MSAvYJDPQED/XtEPMBBQD7AxD0EAz76wMBBw0LCeX/9vbnFOwAGwbrDwXu+AgE8AID+/Uf9AMaAf0O+AQg8J37IwPq+RXm/PTuC/X7ABQF/gbu8wQuBfAT/BsXCf8HCAoGDQry+wAJH/oFCOAMDAUCBgD0DhUJCun+/QPoBPX0

## Metadata
- source: marked
- severity: critical
