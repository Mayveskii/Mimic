# Slot: ea5df5db432a4f0a
## Domain
security/nuclei/medium

## Invariant
Musicbox WordPress - Reflected XSS

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, musicbox, xss, authenticated
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-13327.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', "contains(header, 'wordpress_logged_in')"] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "></script><script>alert(document.domain)</script><script>","musicbox")'] cond=and

## Embedding
+N8N+Qz9+BDtABIQDAcJCgcA8QIPDgTr5v348+zPBer5+Br+/wP0FQAF7gMG+gEHDfsV9AAlAQgdFPcN8P/SHAcc9ObyCff7ChERDhPv8f3yCvv1Dv72BAb/7+EMAePrEADvf+cO9/wVBOH1Bf4I8xbiAwHuAg/uCvciDREYBwcJJPQG9gEH/gQGEfv4/vvy8h7pBgUJ9RjrBfYbDwwFBgsBCC334/sN/vjz9unl+fb3EggAAPjwCAf7+PoXC/jn5wUPBfUIF+AR+v4G7hD8/Pzv8wIK+/gF3yQRGOL65o7vABLs9gH1AQYVHfbmBwMR3vv+8PD39B74NQkF/f4FAtIEE/sM/RDzDADnCQf78v8SBP3tEh/35f7t+w78BeUABBbyL/f7Jgn/Cf/o8f8LChgC9foWBxQX/Pns4+oA/Zv9FB7h7wvu3QXuDQELCA8j8xED7QxCGf36CBgE//P0H/346gb+EvH8BOX7+u0d/w0HFQQE/xIQ+fUL+gQEBAv7

## Metadata
- source: marked
- severity: medium
