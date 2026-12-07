# Slot: 28f081d4dbdcbb9e
## Domain
security/nuclei/high

## Invariant
ReCrystallize Server - Authentication Bypass

## Context
tags: cve, recrystallize, auth-bypass, cve2024, vuln
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-26331.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/Admin/Admin.aspx']

## Gate
- word part=body values=['ReCrystallize Server Administration', 'License Status:', 'System Info</a>'] cond=and
- status part=body values=[200] cond=or

## Embedding
5fT09QHu+hPz/hgBFPsU/Pca7wAABQHw+gcB8vDHCPDz+Rbv8/33DA786wkO/Q4NCBATE/cpCPwWHwgDEAPNCQoDBtz7BAEC6RUBHP3qEAD29v0E+ev0Ix4RAPYk+uIEDPDuf+8M6vMU/Of+AgIZBSPzD/37CugF+fYOBwwCCxgEH/7+/f4BDgIGEf/+C//1/AjyHf3r/x7iDf7/+gj2CwXnAS0C1AkXB/np7PDeDAIP8vkZB+3qFvr8/gQB7dz74PcV+PT9/OA6FwwO7gL7+Pz78vsC/94B/RUU+PkJ7YT7/gL99gHw7/McHOXuCAgIBuwE9ez3BQgMMvgM+QMOFuUL/QwXEQX1BPPXE+rzCh0KCAMMEhT+6vkKBB3/6fUPBwQDH934HgDk7hLdA/z1AQX+9QUB5wkVBfT/+AQY/5gBGQgE/RD+4O79Af8YBA4b/fjoAfk0Afr6+wgBFO/uDwsH+gb0C/Lw/v4NDOUG/CP2CwD0ABIR/On//Af5FRTy

## Metadata
- source: marked
- severity: high
