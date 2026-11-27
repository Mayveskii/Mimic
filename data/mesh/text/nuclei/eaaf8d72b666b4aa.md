# Slot: eaaf8d72b666b4aa
## Domain
security/nuclei/medium

## Invariant
Stop User Enumeration WordPress plugin - Authentication Bypass

## Context
tags: cve, cve2025, wordpress, wp-plugin, wp, wpscan, stop-user-enumeration, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-4302.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-json/wp/v2/users']
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-json/wp/v2/users?foo=simple-jwt-login']

## Gate
- dsl part=body values=['contains(body, "Only authenticated users can access the User endpoint REST API")', 'status_code==401'] cond=and
- regex part=body values=['{"id":\\d,"name":".*","url"'] cond=or
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
9+j07wD2DwQABgQJGgr07OwT7wEVDfXx1Q348PK//fj/8R3v7AT8HgIM9/UT9wP+FAEL+gwpC/UYD/IIBfjEH+wSAevyBvYG9hEFEvr8Fgb8ERf6CPsJCBrz+tohCvTsFujdfPYB7eMW/+7w+wYVBinmAvIEAP4FAPwfCxISEiENJAUJ/wID/AUOEu8AEwLnDyzgDQXq+R7i+uwfGw/yEhMJ6yUE4QsB7OP29O32Evn2EgcZ1gDq/PsGBPcnG/D13PUG/uf+CuAi+wAW9yTz6w3n8gP28AT+5iEbBO8I/IHt/g312wTm6RQUC+D5AgcR4P0U+P777vwKOg4HAgcXAtgOE+X9GAH9FwXeFuX4Ag8GDAEaHBLp6frx+gDq/Pz//wX7Nf3+NxXyBA/y6un89PwO/wEOBgISDAb/5OoP9p38BhEODQbX6ODpIwEGFRf9DP8EA/FHDvvzDBAEDdPuLPYL/xf5IPDcCfDwCOAIDBIRC/n8/gEV7uXzBPsA/RD4

## Metadata
- source: marked
- severity: medium
