# Slot: 9d5afdeaf5f3a84c
## Domain
security/nuclei/critical

## Invariant
FortiPortal - Remote Code Execution (Apache Log4j)

## Context
tags: cve, cve2021, rce, jndi, log4j, fortiportal, oast, kev, vuln
cwe: CWE-77, CWE-502
provenance: nuclei-templates/http/vulnerabilities/other/fortiportal-log4j-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- regex part=interactsh_request values=['\\d{6}\\.([a-zA-Z0-9\\.\\-]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.\\w+'] cond=or

## Embedding
+fz45Bj+BhT3/PwIAxUQBuoTAfYL+QfhDBj27+vV/vn7+PcO7/sH/ff67wj29QoLB/kHAAMAEvIQH/gVBBLFFQn0BvL7BvoR/gQHBgQE/f7c7vgA/BH6GScNAvgK9vIMBwL9dQMA6wYVAezsDwcPBR7oBecmDO8P//kU9xsFCx0NBP0F+vv3/xTsCvQC/vH0+Bb4CfX3BxL2Bf8BCg0FBgTqCTX84/oYB/32BxPf9gkGDQUL/uj5FvsG9fcE/Obu9v8H8v78D/okIwAa4gQD+vf+7gwM9tz/9h0TBukGBIHzBOTqBff18OsnC/Pd/AMP9PL8B/P4Dg0eL/sf7f0NE90KBf8ZDAT5/wXZDuDrAyPzBfwEDhftBQD8/w/w8vkT6wIEFu32Lf34CgvkCQ7/C/0I8PYN/vka8vf/9vUPCJz6AgMC+R7d2g7/FPL8DhIa6APv/QYtF/UC7RwS7Oz7DQD4AAgEC/TzCAfrB/Xt/PjyA/779hkVE/vfBQL3GRAA

## Metadata
- source: marked
- severity: critical
