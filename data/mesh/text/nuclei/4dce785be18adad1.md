# Slot: 4dce785be18adad1
## Domain
security/nuclei/critical

## Invariant
WordPress Plugin CodeArt Google MP3 Player - File Disclosure Download

## Context
tags: wp-plugin, wp, wordpress, lfi, google-mp3-audio-player, unauth, disclosure, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wp-googlemp3-lfi.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['DB_USER', 'DB_PASSWORD', 'DB_HOST'] cond=and
- word part=header values=['application/octet-stream'] cond=or
- status part=body values=[200] cond=or

## Embedding
/9L85yTy//byCA8O+wgN/gcI4fkhBBEA8//s+/TW9twJ+QwE9vrqAggJ7OEMAAXrCPoFFAoZBOwrIwAdBAjODwUk9Or8/uv6CgEPBxf75AACD/riBOABDPT+5+sZ/v8K9Pfgf9YAA/oQAO79Fv0K8Qzm6gfzEBEP/vYYDAf+/A0oLO8SBf4J+/z+E/f7++z5/BbjCg0B9BLt8PsKGgTvEQf8ASDs4QQKCOzq9wPl+fYCDgoR7/LzEPYA7wADG+kF6wH3APYK8u4J/fkL7Bf+3wr09A31+fkR7RARA9vk6IX48gDn4QH7AR8fEN/y+/Eb9g8fBef7+Q3+NioG/Qwm8sgWBwEA/vbnCf3lCv0A+QAOFwMKFx7p/wj0BBr8DOb8/AT6JPsFHBT5EQAH2vz7DiUP9/ESCAUaEAX4/uML/JPvIBzj8Q7Y4wrkEvYEEgESFRQKCP5LA/0DCR0PAvYGFwv7AQsJC/f5CuL//ese9/8PEQD9C/0R7+YY+g31DhH7

## Metadata
- source: marked
- severity: critical
