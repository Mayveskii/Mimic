# Slot: a7cbd36dfd5089de
## Domain
security/nuclei/info

## Invariant
TLS SNI Proxy Detection

## Context
tags: misconfig, ssrf, oast, tls, sni, proxy, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/tls-sni-proxy.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or

## Embedding
/PTs9CrvD/Pp+gDoDw4FBvkNCvwXBwL7CxYA5/vEAt7uBxz//PD/AgsB8wXwGQUN9QIECvMbF+8qFvAMDSTYAgT6CQD/CPYQ9iEaGg8JA/YAA/LyCe7sDB4H9v4W/uX7C/jsfwwKAxsK9OLz/BYI7gfXCesOEgAU5/oP8/gABhkMG/AE9O0MDQYCAeT7/AHy6RXvDvv3ASfd9fsUEBzyEw3z7ysX0vIQ++7vChDl7fvqBQAB9PzzEAf96esD/OHt8AMX/QIP9PAw++sU2PX25A79BAIBC9oDAg4GCAL41oP5AA7v3PUJ9QgPNvfJAPAE5gMP6f3s+hv7Nw4X5/sE/OcSEQERCAUCCgXvJ/P/AhAGERALBwv+3tj7BgwYA+Ea/fvwDfT8JPn1CQ3y8gEMKP0J3PkZ+xMsAgb9BPwe8IMEIxvz6x3U7+/+DwnzACEb9/0H+gtF//v/9wMCDBD8+xz2BgH88gIDF+j2BtsO//v///7vGRQOB/Lq7PT8Cf0K

## Metadata
- source: marked
- severity: info
