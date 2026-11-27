# Slot: 6f2aeb6337d5bbba
## Domain
security/nuclei/info

## Invariant
Publii - Detect

## Context
tags: tech, detect, publii, cms, static-site
cwe: 
provenance: nuclei-templates/http/technologies/publii-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<meta name="generator" content="Publii Open-Source CMS for Static Site">'] cond=or
- regex part=body values=['href=["\'][^"\']*/assets/css/style\\.css\\?v=[a-f0-9]+'] cond=or
- status part=body values=[200] cond=or

## Embedding
5/n5BiTsBhD29Af0BQ0L/gwN/+MNC/79+w8F6QPjB+H+9hL3APcMBgkD/A32DAf/9AETCwcH+gYRBxEEBR7PHvUG6fT6BwkO7CEJARDn+Aj9AfL+8vf3Fhr/7voIA/L3Cff8feoE9wcUAO3lAvsL/AXy/+wMAf//9gMU6fsIBif/FgUP9QUDFxfrAQ3o9vzw7REBF/nr/xX7BvoPGQEIEfj0/i4OyvYG9v/vDw/16vMACwcSAfgAGAYG9ugGAe70AgEJ9wYNFwwfD/T93wAQ6gr7DAkNBOEEEhYPC+/z5oH57gLo5PT+/xUmBfDU+wEF6PkHB/Hf9RcGNhQE7QQA9PAEF+n8Avzs+fXfC/7/BhIJBgP0CgDx9fYD+/wHA/YW6vbyDOsRKwXvGgf49vr+CRAHB+YR9/gN8w4G/v4fEJsVHxL48wzp+AT9A/gQ9BwMA/b+CPg9/e8K/fr+IAMI/AnzA/IE7gb6CNLq8+r7BQL8DAbuCBkDBfn1AgMMEB7w

## Metadata
- source: marked
- severity: info
