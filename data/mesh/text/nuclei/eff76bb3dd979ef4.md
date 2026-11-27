# Slot: eff76bb3dd979ef4
## Domain
security/nuclei/critical

## Invariant
Kestra OSS - Authentication Bypass via Configs Path Suffix

## Context
tags: cve, cve2026, kestra, auth-bypass, unauth, rce, kev, vkev
cwe: CWE-287
provenance: nuclei-templates/http/cves/2026/CVE-2026-49869.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/configs']
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/main/flows/{{namespace}}/ordinary']
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/main/flows/{{namespace}}/configs']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"edition\\":\\"OSS\\"", "\\"isBasicAuthInitialized\\":true", "\\"version\\":")'] cond=and
- dsl part=body values=['status_code == 401', 'contains(tolower(all_headers), "www-authenticate: basic")'] cond=and
- dsl part=body values=['status_code == 404', 'contains_all(body, "\\"message\\":\\"Not Found\\"", "/api/v1/main/flows/")'] cond=and

## Embedding
7fH3BwzwA/vwBA/rDOwcAPcPAg0VBxjp+hkO7QfOBAD7AfwF6Af7/xsF+vkL+wEG//4OC/4SD/cUCRr8DwrEFAb/CeXvCfr84AULE/4AAfT7/vsAAu/5BhkN+u0gAv3pEADzf+8L4/kh8PAEFf4VBRfmAvf4FPUQBQUMBRH/CREIEPf9Agb1AfkO8/L7CAkKBRTlEQPqBhDhAuoB+AbsDgfs9SAHzBEUAPoA5QH2BAT/EesN8P/lCQn+6Q0I8uT49+kJ+/0GBtwfDggA7fj46//u6gQIAPXz9RAUA/X9848A+RP68gX/+/EcFOn/ARAO9P0Y/fj7+fAgLQYU9/IaA+gN+xAFF/z1APTwDu4FDxQA+hMLBhUJ/AEI/w7+8fcB/AQAGvADIfPlAgXqB/HsEO/7AQISBgcc5/z5BwMbC6jzFwIC+BzU6vz1C/r2CxEd+AT49fkzAvL9+Bn9Dv7uD/sJ+wgGEeTpCfb/AOL++h3o/foCERsSCPTs9/IJGw/3

## Metadata
- source: marked
- severity: critical
