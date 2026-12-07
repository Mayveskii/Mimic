# Slot: 16da5bd5cffcfe44
## Domain
security/nuclei/info

## Invariant
Cisco Webex API Test

## Context
tags: token-spray, cisco, webex
cwe: 
provenance: nuclei-templates/http/token-spray/api-webex.yaml

## Actions
- mimic:http_request method=GET paths=['https://webexapis.com/v1/rooms']

## Gate
- word part=body values=['id', 'title', 'type'] cond=and

## Embedding
6PkSCSTzBhLq7v3vFwgPE/gG+OUQAgT39hkF9BTbEu/5/Bjw+eT6CxMC7RQKHAkO/xAo7f4AAO8mFP8E8BvMD/8K4wnwCPsA9CoKEwj/BQjzBfT+/wnpEiX/BfwJ+egDEPT4f+L7+esU8vviFvsPBxHr8tcHDwT1BwIS9QgDExvyDP0D+fIGEhHoAwMP/fj/AA31GuT6+SDnB+cSIQ4PEAz59Dr/wgL5+O/yB/ry4+z3GhEQ+u7/EfQC7PgODOEF5BUAAQL6+PAhBBMY3QP64Qny8/0G/uYK+gkZDQED5YcD9B7+6f0BChgYEu7i/e4M7+8S9ubx4wz7Mgr07wP5DeYRD/0CCvTx+wfZKPD0+hD9/AgCAv/0/fEKARUZAvwL9AHeFuP6IA/2/BHr7RYABv4N/fEr/fox8A4N9fcd/JP+FRjt5yTl1goTGvfz/ScN7P0D8gQ8BfgI+xYl+gAH7f4E8Ab8+AIAFvv5+esB9P8BBOj9Ah4OCs3l+/76AxUF

## Metadata
- source: marked
- severity: info
