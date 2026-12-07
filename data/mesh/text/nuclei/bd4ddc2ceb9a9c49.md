# Slot: bd4ddc2ceb9a9c49
## Domain
security/nuclei/info

## Invariant
FusionAuth Admin Panel - Detect

## Context
tags: panel, fusionauth, detect, login, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/fusionauth-admin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/oauth2/authorize']

## Gate
- word part=body values=['<title>Login | FusionAuth', 'FusionAuth.OAuth2', 'content="FusionAuth'] cond=or
- status part=body values=[200] cond=or

## Embedding
7AALBB35DAD68BT3+xgYAOcV9fEFBwT5+xjv6P3YBfTg9RIC+wAGBA8H6vkFCBcT6gAvAhYXAQMNAvsW9R7GGw0QAOTuCwsB9AYPCBjqGAkFDfj57PIDCBfy+QEFAfPuC/X8fwcK9wIL++349voH+w7iCeL2EfTo9Oce5vkPER3+GAf8BxcKBSv5BQ3/Aw7e5QDzD/YIBTLyEPr1GwUABxTwBCgEzgYXDe/sBAT/8OsBBAEL++LvFP75+PUEBdUD+AUI8gn25eYcDvwO4wX/6g/z/RIECOIAARsO//MC5YX0/hfe5fcB9QUhKQbg/wcB+/cHBAII9woIPAsAAAf4Cd8W+d8Y7fH1DfPNGQMKDQj9FgL+C+YG5frsDwAJ+OsV7tntF9/4IAv8BQf8//ID/uETA/AR6A8TBgcO7uYWEY4lGBDpBBfZ6/QKEOv/9iYT8/MLCP1HCgX99wT7BwLuBvwBDADo//TuF/voC98DEQASD/XwChUXCwEB+voWEP/1

## Metadata
- source: marked
- severity: info
