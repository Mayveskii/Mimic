# Slot: 9ba0aae63c88dddb
## Domain
security/nuclei/low

## Invariant
WP Smushit - Full Path Disclosure

## Context
tags: debug, wordpress, wp, wp-plugin, wp-smushit, fpd, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wp-smushit-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/wp-smushit/core/cdn/class-cdn-controller.php', '{{BaseURL}}/wp-content/plugins/wp-smushit/wp-smush.php']

## Gate
- dsl part=body values=['contains_all(body, "Fatal error", "Uncaught Error") || contains_all(body, "Warning:", "failed to open stream")', 'status_code == 200 || status_code == 500', 'contains(body, "wp-smushit")'] cond=and

## Embedding
9ekF8ij38v7k9gv6AQkDDQIf7fsU7RP39hUS/u/UB+v3+BYJ/wf9AhYN/vQUBg4B9u4QF/4KDgcoC/cJ/hTPAhcP8/X2//4D/yQN8woKAAn7Fvf0Auz8Axj0CNcQA+sIB+f+f+gQ+AcTB/v8CQoQ8BHfA9MAEfEaDgUdCfX+BhUUCfEJBv0F/g8BGPX3DPfy7iHWBRQN9xDm6/8HEQUBDPv09Bv+2wgJAePY9gTq7/MCGQEJ8vgHHAMB9fYOHOj14/EH+g4PBPUaEecQ5vv32gcA5v0B/vkB6goSBO7w6Yn3+Pvp6QgB9Qkc+wTWBfoe9v4gAfP36hb2RBoc8AAK+tMJCPHzERDwAg/bFvD6BA4JBwgMFw8A9fvwDgUIAfkJ9/H5NfX5EvTrGA3z8PT/EvghBOwYB/IcB+719ucU/pD1HBXf+hXW9fvzFAf7EQIFIAQV7vhDDPL29BkNBfgBDggDBgP4EwDz+e/t/NcCAQUcAwUFAv4QB9vr+PgNEwn4

## Metadata
- source: marked
- severity: low
