# Slot: ffabf06751d1edc3
## Domain
security/nuclei/info

## Invariant
BDSMLR User Name Information - Detect

## Context
tags: osint, osint-porn, bdsmlr, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/bdsmlr.yaml

## Actions
- mimic:http_request method=GET paths=['https://{{user}}.bdsmlr.com']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['login'] cond=or

## Embedding
5f7y+yr5EPkC4QjqBgALB/8KA/gSAvz7/w3+APvZBfAA/Qz28wYL/w76BRXwHQcK/gwJ+PshB/IPD/EN7hvME+gD8ev1Aw0G8BgA+g/7EwnxFQXq7O0GDwoD6P0ICfDyChPyf+/88Pwd/u7y7AII8P/z/eoWDADu/ActBwoKEB78FfUC7wMHDRnx/e4K+wPt9RD2Be4DFCPY8uz6Ke4DCwTwAykAzOceDe/0AQv87/n5DvcI9ej49gAL4/EX+/P3/QcH9QYSAPIkF/4W8P0G7AnxBQQD++kB9AoN/P8C7IX3+APl3//3BBAQDNzWBBQT4QEI9/z3//vyNB8OBP0S8N0FD/UHFPH4BwjoBfz67QgFBwsDGvn07PEOAgz8AOgH8+v7G90CIAr2ExH54v7uC/whAgYH8/4T/AEA/PQWF40HERvy+yLdDvIOCwIE7iMRBvIQ/vpDCvv7Dg0NDfX4AwENKQP0Cgv69937FO0IDf4HCgPwDxYb+/vz+P0QCAPp

## Metadata
- source: marked
- severity: info
