# Slot: 88fda91fc44c9bff
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Forismatic API

## Context
tags: xss, csp-bypass, forismatic-api, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/forismatic-api-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'forismatic.com'] cond=and

## Embedding
9u709gv/9w30DAoHFP8I//8TAhAZBg3i5wwS8PzJCOv79w/48fH+GxgA8/Lx+QoHAf8NF/sIEfMZEPsK9wjHC/4V+vn4/gMI/SMXEwrs//gC9ev/C/r5GBoQ7/AlANzrAfn0f/0MAvoS9+7vBg0WBgn2/+YGFPgO/PwYGwj7AyH6CgP7//gBBgwGCekCC/Ts/xP4IO339x31/QQWAf3x/QPj9y8N2AgM9+/x/v3q9/z9Df0E9+XmD/f2+vkA8uD67/j5/f3+/O0lEPf57vIE9/31+AH/DPP7BQ0K+/IF6pTq7AT19Pbk7A8fJermAvUN/AAT/QDz4gTvNR4K/O8IDtcNE/wJIPn3C/ntFOzzFAsC/wvsIQUS7AX+BwMP8+wD+AX0EfD4JgznBxPzAP3+FwUI9wcU8gAV+/0G+wAU/p7+Fwby7xfh5QgGIv0G9A8ODAMB8wVFDP/4/yQIEvnpCRT/DBb7B/7z/fT8/94JAhkBBwHw9RMLAun++PsGEBTz

## Metadata
- source: marked
- severity: medium
