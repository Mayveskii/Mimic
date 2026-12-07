# Slot: 6ff1a3eab53cb9d3
## Domain
security/nuclei/low

## Invariant
PHPnow works - Exposure

## Context
tags: misconfig, phpnow, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/phpnow-works.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>PHPnow Works!</title>', 'Server Information'] cond=and
- status part=body values=[200] cond=or

## Embedding
5uL8Byjn+/3q6wH2DRENEvYQC/cOCAv46AcG/QrcAO3xBAYJ5+jz+goH4PfsChD3/vgb9wMHB/8ZGfQB/iDODPcC/e8EEQAI6CkYDQ4M/QYKCu73//sJExb66OYD/QEMHvjuf+oGAAIA9/D1BAsB+hD4E/ENBBADE+4ZB/L6BxEIDAb6AvcKCA/9DwkFAf7m8yPvIPvz9xvmBfD7GQQD/Q/y5i0L8PcPA/H2Agzv/vf+EQ4MD+79FQHz9gIDFPPu4P//+Ab++ewPD/8N3xPx3/379gv8/ez+8SAlEP/r8Ib17/7j8PUBCg4LEP7dBPcH9f4CA+725wz6Lx3w6Af89usIDv8O9f4ICADZDvTtFgT+BxH6DhH+7wvzEA4UBPsH+QDnGfj3LBAABgvj7wYECA3/BvQoBPwm8O758u0t+JX9FAHo9hrn+Pr5Fe8DBR/5CvT6+Qo++fYE/wcaAv8OBff++v3o+wD3G/cDAdkN/wbuDP0JERYODOz8CQjyAgrv

## Metadata
- source: marked
- severity: low
