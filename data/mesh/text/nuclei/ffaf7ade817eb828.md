# Slot: ffaf7ade817eb828
## Domain
security/nuclei/info

## Invariant
Social.bund.de User Name Information - Detect

## Context
tags: osint, osint-social, socialbundde, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/socialbundde.yaml

## Actions
- mimic:http_request method=GET paths=['https://social.bund.de/@{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['@social.bund.de) - social.bund.de</title>'] cond=or

## Embedding
7PcF9DT7HP786wXxCfwcEAAI8e4JBP78/gkL6/zcCQIDBw/0BgX/EBD/+Aj4EgML6ggQBO0JEgoSBvYQ/RbPFe8M/vbvARkCCRMFBQHyBf7qGAP58ekPEQsC7fsLA+32CA70f+kC7fwb+ufz/vsE9QLwBvUKCAP2/ggk+AgaERL7H/wT+AMCCwb6+/EG/Azy7w7yC/ECCh7m8fECHAD2DP/m/CH80/QRHfH4BgEE/P4ABgYG7fkC9PQM6OwUBusF+fcHAfzzAPsaBvwA+Pv/5QTp/gb+DvP+AgcRCfoE8pkEDwvk6gL1AQkXBub1FgQB4fsF+gD88O8ANBMJ8AAF9+cPCe/yCPQBBBPoCf4B7wr6CwgJEffx6vT0CAj+AusJ/9T7BvEDHQX4EQIE8gUGFPAZ//sKAPsJ9AcK8+sTAKAMBg4CAA/kBuoXBfkE9yQECP4KBwZADfwA+xL5DvH9BQMFEwvx+wjqAPD/CeAHBQINAvD0EhMFAv717OoYAPj0

## Metadata
- source: marked
- severity: info
