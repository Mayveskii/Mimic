# Slot: f62d406eb4bf0ffd
## Domain
security/nuclei/info

## Invariant
Atvise Login Panel

## Context
tags: panel, atvise, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/atvise-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>atvise - next generation</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8w4C/xb9AQb7AvztCREZCe0GDAEKCxLr+SXs7QvPA/0CARIE7f4B/AL76fwEDQsHBwgf/w8ODhAB/fUG9A3IHgz+++z4DAH38QcLFgfrCf35Cvr6CfcCCQYJAA34++njEfv7f/YWA/wJ/f35+/kL/Q/tDPD/DQMD8vQY8OwJDxL3/PkKDRMLAib5A/4CAgXx6AH1Bf/4BhoB7vQGG////Qn1Bx8F0QQTCfD3Du7y9PwEFBEDAtbpEgD83/sJ/vD64BUR+g7o9/IoDgMY8gIL4wr28Av/A+H1ABgMBwX04ogE8wrq5gr/AwsTIgXg7wgd5/72+Pbz+wYIMQgC+PYOIOcH+vYnBOb3BvHSCQcL/wwBEBIJFgn78An8CAcI6+4Q8ejyH/YHGvb4+Pr7BQML+eYj9/Eh+AQYDAb98fsiB5YWCxXj+gLx8+L+Cv4C/CQe5/gC9vwtCwn96Qf/A/nyBvEHDPfh/e7nFeoPCfH6AQTzBwHuEgYQCfn8+/4FFwLz

## Metadata
- source: marked
- severity: info
