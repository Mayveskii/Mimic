# Slot: af0aea905eead990
## Domain
security/nuclei/high

## Invariant
Casdoor - Authorization Bypass

## Context
tags: cve, cve2025, casdoor, scim, auth-bypass, disclosure, vkev, vuln
cwe: CWE-285
provenance: nuclei-templates/http/cves/2025/CVE-2025-4210.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/scim/v2/Users', '{{BaseURL}}/api/scim/v2/Users']

## Gate
- word part=body values=['schemas', 'totalResults', 'Resources', 'givenName'] cond=and
- word part=header values=['application/scim+json', 'application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
AOjwBgn3CQ/zCQ7yFPsS8PYM/QYEFRHn4xQHA/PKAOMO/xD+6Pb4DwoG9fcDAQcCAQYSEwIY/94gDvwNCAbKCAgCBNT1CAP14QkDHPv3DfnmAvsFBQACISAH8e8UBt/3Ke/mf/4B2/Ej8fLlGP8hDyb2DPsSC/YG9/ga+wEDEx0DFAgD/QsKBfgCDuT2DwP6CBLlF/LeDDLr+u8JAxfwEBPt+zMA0voOAPfn7fPv9P4EAO8R5+3pFfYM8AP7/O0D4fgECPjw+t4fCf8L7Pf88xfx+A70Auf8BhoS+fUU9Iz07Q/v9Qvu7AYZLNH3BgQcBfMf/+/++vkVNwwK+v4J+tUP/fgVF/72CgHlEPH8FBP2CBsbEhH8+Pz6Cwn/7/YFCPP/HuT2LAbtAQbnCfvwCvL76+wT+gIf/fUFBf8U/Jv1EgcN+Bfix+b2FfASEQkf/QH69fc5EOT/9BgQ//XtGhAPDQUFGeTpBu30BdgO/Sn3BvPxBRoaD+/kAP8KFRX5

## Metadata
- source: marked
- severity: high
