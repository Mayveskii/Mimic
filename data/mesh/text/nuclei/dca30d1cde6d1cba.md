# Slot: dca30d1cde6d1cba
## Domain
security/nuclei/high

## Invariant
WP VR-View Plugin - Cross-Site Scripting

## Context
tags: wp, wp-plugin, wordpress, wp-vr-view, xss, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wp-vr-view-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['/wp-content/plugins/wp-vr-view'] cond=or
- word part=body values=['<img src=x onerror=alert(document.domain)>'] cond=or
- word part=content_type values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8u4D9g0JAQf0EgMG/xcA9O8QBv4ZBBfv3AcA8v3R+/L2/goECAoIHxEA9vj89wj+Cvkc8QUGCvQeCf0CBwPQHAAa8fHx7fr+BAsKDwHg//cEC+jyFg0AFCEE4N8d+er4F/bwf/MSEOcU++TqERkFBAbi7Ov5AA0I+/YcCAQLDBwNCwT8CAL49Q0EFu8BD/73/xDsDwH8+iLm++UL+gEEBwIB9TAB0gAI9vPo+/jx/vr2GQYM+e7rEgMC/fIACP7k3AoUFfkOB+0iB+YD7AQE8P/26QoB/e756iYICuQA/YXr6wXi8AXzCAomHfHiDAIY5PP98vD12wj6NhUO+goZAdcYCQcL/grxD/raDPzu+xQME/j2FA4M5vLrEQQB9+MW/xHtNP/sJQUABhHt8fse/wgIBP4S8AASAPjv5+EfBZz+HRb29B3O++z9EAEIARMHBAsK+AJAGfjx9RwBAOQHGQ4DAxP8GgL5D/P7/vATGwz//QD+BwoE++UEBP38CwDs

## Metadata
- source: marked
- severity: high
