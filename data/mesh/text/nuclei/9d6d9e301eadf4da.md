# Slot: 9d6d9e301eadf4da
## Domain
security/nuclei/info

## Invariant
Wykop User Name Information - Detect

## Context
tags: osint, osint-social, wykop, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/wykop.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.wykop.pl/ludzie/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Aktywność użytkownika'] cond=or

## Embedding
4e4B/CUEJAfv8AT4BRIFC/r96OoEAgH2/SH88/Ti/wYM9BbzAxL7FhL+9g3/GBQD7goUEPYkEwsYGPf66AbKHOoF/Of0AxUK/Rb/BAPoCAPrHADp9PQJEw76/e0NAfvtDAfyf+8H8wcc+9zr+vkI9wHyBeYV/gT+AP4tCP4aGREFFv8K7PwFBhbu+/Ad+BD37ST2EfAABxXl9fALKv/7EAfv8hsBxvgRCPDwCAgD8fzxEAkG7PsE6fsK8/IcBvDxBfwB/hD3B/IbCvoI8gcD5hXo/vnyC/X09g4W/vD634/4/AjX1gf8BBAaEOveExAS6gsH8wHw8vv9NRwK+AEB9OIMHewGCPb5AwzoEAEA7xf9CB4IC/7/6Pr8DAYD9vsP7egBG+D8IQb2EAT+6wv4BPciCfMVBPsW6/0D+u0b/IoKFBcA6xHh+OYFBPIV+RwO+e8UAAFHCPv6ARACDPDz9PQOIArlAA72/9brCusNBwMJCfj3CQ8OAgX98ekMCQPu

## Metadata
- source: marked
- severity: info
