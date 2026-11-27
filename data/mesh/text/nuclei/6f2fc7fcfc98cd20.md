# Slot: 6f2fc7fcfc98cd20
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Go Dev

## Context
tags: xss, csp-bypass, go-dev, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/go-dev-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'go.dev'] cond=and

## Embedding
+uv98wUI9gfxDQcBEgAG+wAK/RAQBQ3q7goQ6fbO//Py/Af8+fcBFQwB9vb7/AwEAf4IF/wDCPgYC/cE+ATSCv4S+/r0AQEG9hoPFwny+v8F+PABB/n6FxkQ9+si/uDvCP3zf/YOAgMT/fD/CgwUAg3zAun/BvcPB/wWEg4C9iH1Avv6+P0C+QoHBu0KEfrwABH5Ffb09h37+AIL/AHx9QDp+SML3wIN++/p/vfg/fUABPwH9ezpEfn0APr3AuT7+fcC9/79AuYoCfb07PEF7/z59AIHDfUFBRMHBvMO75Xv8AT3+vrq8xEfIOr1BfoJ/PgOA/j23QX3LhwSAPQKFd8QGAcOGvz/D/zmEPX4BgsCBQr3Hw0I6wsBAQIH/u3+/QPxEvT+Hgbp/hnu+PX2Dv0L+AwU8/oT+foD+OwY/Kn+EQrz9Rfk7RAIEwAB9wkOCAgE+wE8FAX+9xsMC/78CQ0CChD9+/709vgGAtsLARL7Bgbv9A4RAuv6+vQCFBH3

## Metadata
- source: marked
- severity: medium
