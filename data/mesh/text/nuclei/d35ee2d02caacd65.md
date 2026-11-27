# Slot: d35ee2d02caacd65
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - App Link

## Context
tags: xss, csp-bypass, app-link, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/app-link-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'app.link'] cond=and

## Embedding
9O367QUI9Af6EgcEFwcK/P0OBxUSBxPk8gwS6frO+vD0+QQA8/0GEBUM9/vy+goMAgEJE/cIA/0fBfgd9wvNEgkQ8vj5/AEJ+x0SHgzp+PcC8/YGEv0DExIR9eoq9ODkA/nrf/MTB/4W+/H8ChMXBgX0B+wHDPoT/wIUCwUE/SH4CAD2/Pv6AQf/DfAEB/bwARX7GOj09BT2AAYE/P74AQHm9CgP2BIQ9PDvAfHm9/r9AgcK+er0Df8A+vMF+tvy7/L0/gD9ANsnB/P17Pf57gLv8wwBBfT3Aw4OBPYJ7pT09Af0+O/q9RIkHfLnCPgNA/4V+/v45wb0LB8G+vYUB90BEvwLGPrzEfTmEvr5EggG+wX1IQ8P8Q39AQQM/ewA+wTwC/z+IQnpAAvr9PT7Cf8QAfsQ/f8X9P75/fEZ/Kf5FALq6yLh8Qf8DQH/+gwJCwAL+/o7FQX89CENDvz3CgwCCRf+Bv7z9u7+/N8FCxv9B/nr7xMP/uv7+/kJERb4

## Metadata
- source: marked
- severity: medium
