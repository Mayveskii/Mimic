# Slot: ba1bdb44b97a7cd6
## Domain
security/nuclei/critical

## Invariant
Dahua IPC/VTH/VTO - Authentication Bypass

## Context
tags: cve, cve2021, dahua, auth-bypass, seclists, kev, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2021/CVE-2021-33045.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"session":', '"result":true', '"keepAliveInterval":'] cond=and
- status part=body values=[200] cond=or

## Embedding
7fvuBQQBBw72DQXsD/UR/fb/CAYEDvj39AwJAAfL/Pr7BQX//QPzAw4B6+4a/v8DE/wMBgQYEu8aAAr+DwjSD/gE/uf3B/3v7v3+EAMA++3+9wUIC/8AGRICAP4nEeb1Fe/sf/ME3uUM/fbrEg0QCB3mB/UMC/gJA/wK+Az0ASEBFwAAC/P8Bgv4BPb9FQb0+QH0CgPnCxfvDAEN+hfyExHz8DEJ2vgb+Ov1+PfyCvv5AeoP4+jxDQwB6w8FA9v/8v4X9u/s//AeDQwB8PT87gcE5A33DPkF+R0IBwAG+ob18hD07wbxAPMOH/Hq+/0b6gUV/gfwAA4PIQUG/wcOBOQd6vsHDP0BBO7jEe39FwYEEQYAFv8B7vP8B/YE7/4C/QT/Hv4HH/ntCwnz+QIA+vMBAfsYCA8T/fUFFP0K+qr1AAADABrf4O0CC/r6BBgRAgAI8P83BO/86Qz5//H7EwUKAwL+EPzcBeIBBvzzBhwHAvb3CRcZDe7wCgX/DAYA

## Metadata
- source: marked
- severity: critical
