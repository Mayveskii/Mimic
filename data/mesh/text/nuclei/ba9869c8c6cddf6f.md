# Slot: ba9869c8c6cddf6f
## Domain
security/nuclei/info

## Invariant
OpenConnect VPN Server (ocserv) - Detect

## Context
tags: panel, ocserv, openconnect, vpn, detect
cwe: 
provenance: nuclei-templates/http/exposed-panels/ocserv-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['ocserv', 'OCServer'] cond=or
- status part=body values=[200] cond=or

## Embedding
9/729iz0GRgD+g38Ahf7A/cQEQsM+QDq9QgB5/vQ8/PwBRLx/ez7BP0B7wL4+iYT/v4kAAIQBAP5/PsWCBTJHgb/A/76DQYJ+BwFEf4D/wH1Dgbn//YDCh3x4/sL/Oz9EPP0f+P66Poa+wAFBA8GBw/f+f8FDQb87O4U9AwEGhgODvj6CxcBEhYN8//3AxLj7QfsCevwETX8Avj3Ff4DCwsA9zkFwQMNAgDqEAn7+/XjCQsC6v/tFAzz6+EDAtLv7AUOA/DvA+0vFwIf5PEA4/z7/AkCB9v8+yUV+/v974/tAgf87/IFDOoPJwXm/BMB3QYZCf3vESH+OAEX9wT8B+L+Dfse/xr9AvjpDvwLBP/0A/wLIf797/PuBvwT7OcdCfLmGfLuKfwABAX08/YRCuv7+/cF9SQOBQ728fQmApkXBAL9AAv34/0M9ucH8iMwAPsNBQQ8/An0/AcB8fvy/P4MCgT2//D2EPvy+u35ABj3/evyAgYJ9PX0A/rvEhD3

## Metadata
- source: marked
- severity: info
