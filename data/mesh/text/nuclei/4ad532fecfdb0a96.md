# Slot: 4ad532fecfdb0a96
## Domain
security/nuclei/low

## Invariant
WordPress WP Maintenance Mode - Full Path Disclosure

## Context
tags: wp, wordpress, wp-plugin, fpd, maintenance-mode, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/wordpress/wp-maintenance-mode-fpd.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/wp-maintenance-mode/includes/classes/class-wp-maintenance-mode.php', '{{BaseURL}}/wp-content/plugins/wp-maintenance-mode/includes/classes/class-wp-maintenance-mode-admin.php', '{{BaseURL}}/wp-content/plugins/wp-maintenance-mode/views/maintenance.php']

## Gate
- word part=body values=['Fatal error', 'wp-maintenance-mode', 'Uncaught Error:'] cond=and
- status part=body values=[200] cond=or

## Embedding
/+QECyYAAQHj/f75+RT6DwYe8/sZ9BYA9hgL+gPW8e3s+xAJ9O0KCQoKAfsIERIF/O8cCQAJAAQwGPkIBBLIAwIW/Ov2C/fw/REf+hMFAAwJEv309twK/AoB8N0fBf33C/L1f+oL/AUSAfAGBQoG8g/l/+ECEQEOFPwoD+0BFQUZFPsE9wn0+f/0C/b7BO/nAibhCggB8STq7uwPCwcEBPr25i794AkA8+nv/wrj8vf7Dwbz9uf6FAcC7fMXF/ry4/sADfYQAucMCu8K3gzy5AL84w4G+vb+8g4QIvbz9Y307RXq8QLu9AMZDP3fB/8l5PUNEPEK3hkMOQ4N8fwL99MQBPDq+wf+BPvkDu76Agn5HQYMFhII9e/sAf4SDPQJ6/bwM+vqGvvjEAPi/u74G/sVEfsQB/8rEvPz6dkX95T6HhbWAR729PnrIgD2FxP8EQEE8/s+APHw/R0SB/n6Ef8F/wgLD/v5FOf3/9gUDhIEDQsJFAACA+P2//UPBhDy

## Metadata
- source: marked
- severity: low
