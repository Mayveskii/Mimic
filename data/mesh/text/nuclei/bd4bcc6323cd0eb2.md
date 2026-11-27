# Slot: bd4bcc6323cd0eb2
## Domain
security/nuclei/high

## Invariant
Uptime Takeover Detection

## Context
tags: takeover, uptime, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/uptime-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['<html><body>You are being <a href="https://uptime.betterstack.com">redirected</a>.</body></html>'] cond=or
- status part=body values=[302] cond=or

## Embedding
3/jzCSrqB//+9v/zDAcNEvn3/f8C+gj3CQYA8vfNAvAI+CED9vn8CA386v/7+/8P8goZCPUGBPokCgQB/hLaCAj4Ef/0EAMD8iIP+g3wAwbuCPH3/Qj3FSEL9P0SA+30DwwHf+kX/PkR/PzkCwIK+hPyFvIW+/n//v0U5uj+DRgK/f/+7/T3AQj7//717QXv+BP4FPbq8Cjk7vQCGgj+BPj78jD9wfcKA/XkBP35/PP/ABQD+ebzIQDy6/YJDOzz6Ajz+P4HBPEBDvH19AL5+AP5APj+Bej4+REEGPUJ+JIN8Abu7wToCwQMIvPRAAMDBfQD/PkD/wgHMQoI9QQKAOsPBwsZCAHq/fniEv36Axn3FQn/FAX55gMJDR0S8/YO8uzoBe7+HAX/CA7q+v0S/PMKAO4Z9BUbBwYN7PMV/poNIAr2CSfp9/f2F//8BA8W9PUD+QJICQUC+QkEAukGFAL3DgID/f8CDfD3FO4S/wv7Du3wBg4LBfMGA/r+CgX6

## Metadata
- source: marked
- severity: high
