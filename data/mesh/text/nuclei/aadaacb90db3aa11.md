# Slot: aadaacb90db3aa11
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - DBLP

## Context
tags: xss, csp-bypass, dblp, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/dblp-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'dblp.org'] cond=and

## Embedding
7er46AkC+QXyAgkHEfsM/vsRAQQUABHx6QgV5PjHCPL39Av18v8IDwv+8/L29AsHBvwOGfoQC+weA/v/+QvJDvkT9vP9AwAN8SASFQ3j+AQH9+4ACwEADxYT+O4m/t/nAO/wf/wQAfkT+fL7CAkPBwntBOoHBvIM/QUZHQr/BSf9Bvn39vgFAhAGCOUNDfXt/x/0G+n+9xf2+wEM/P/u+QDn9jYQ1wYH+erqAOrj+P7/B/j/8O7uDvz+/PkC/dzv9/n88AkCAOIlDfX37fgG7gHv/Qn9E/oHBBILBfEH8Zb08f0CAvbt7hIfG+ruAPYL//YHBPf14A3rNBsTBPYEDOIQFfcLHvcAC+7iEvX2FwYC+QXxIw4P5wP+BgoM/u75/gv6EPX6JwrnBRvm8/z8Ef8PAQYV+/8d+fb99+4VBZ/6DwLv8yDo7wACFfwN9wwICQQR9gE6Ggb1BBsHEgT2DhADDBMECf3z+ur//eATBxn5DQb2/hAQCu74+fz9CRnt

## Metadata
- source: marked
- severity: medium
