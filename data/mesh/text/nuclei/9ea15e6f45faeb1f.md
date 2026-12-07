# Slot: 9ea15e6f45faeb1f
## Domain
security/nuclei/medium

## Invariant
Tenda AC1200 V-W15Ev2 - Authentication Bypass

## Context
tags: cve2022, cve, tenda, auth-bypass, router, iot, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2022/CVE-2022-40843.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['^0\\d{3}$'] cond=or
- word part=body values=['[system]', '[error]', '[wan1]'] cond=or
- word part=header values=['Content-type: config/conf'] cond=or
- status part=body values=[200] cond=or

## Embedding
7ObuAwf1ARX0DgntBP0a+fUEBwgMCQP07Q8M9ALO9v8A///v5vwECQz48vYHCAsKCfkQAwUUEO0PDA0GBxPVF/cL+uD4Avv6+AYJIAT8EPwBAfgSB/L7Hxv28fYnB+3tGfDtf/oU9/gR4vbhAgIiChXsEwIGB/MP3uoUCwH1GCAAGvMCBQYJDvUFBQAOAQH8AwPvGwLiHCLoCvsRAAf8/A7s8SYLyQ0J+/7u6ATx/gsDAfEU8PPvGvUO+fMC+d716PUO9e8G++Es/wIC4fz75wD9+QIJA+v4+xYSAf4F6Ynz8BT47er8A/IZJ+vi8ycK//oZ//j4/gMOL/cR7P4SC+sTAfIADATsCv7tDv8GDwkAFwUYEhT4Av4BBQH1AOgABfoCJfoHIQHtBwbt9P3//+3y6vwJBAQFCfADBvj2+JgIEwn6+APn2/IAGwUJARMZ8QL5/AA5D/L/+xMI++fwHf4R/wb+B/ToDPf2A+j5+wwGE+f6ByESAfnnA/4FExIO

## Metadata
- source: marked
- severity: medium
