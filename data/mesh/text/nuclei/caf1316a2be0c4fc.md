# Slot: caf1316a2be0c4fc
## Domain
security/nuclei/info

## Invariant
Wayfair phishing Detection

## Context
tags: phishing, wayfair, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/wayfair-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['px-captcha'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"wayfair.com")'] cond=or

## Embedding
9+j1BybuCPjt6Ab6/QkREAYCAvcRC/v29Rr35PTaBwP//hP69fkCDxQF+Pj8ERUVBQkME+kTE/seDAoPDRLLEPYJ8OTsChP96BAHERf3+Ar6Ffjn+OUCEBz3/gANAwbrBAT/cu0TE/cO8uLm/wQJ/BLq9PkUF/7n9P8jA/D/CywKGOv85A8CEgfsBAUCCAP29gwZBe7wASXk8PMBLfgBBPr0BjQKvfkIC/f3F/QA6uP4GA0M+PjzBvv0+P8PGezk6QET+QMLDvgTEfwD5vYP2v0D7AkAAOLsAAcJCfL954EC9Qjw2f77ChUWDvvU/BUL8Q7+8/737PoDOx8G8AEFAOQIAwP2CfTv8Prv+PgJ9gAcBAALGfUA9u0DBxYD/vMb9NX6F+vzPQLzBQ795QEF//cYBe8T+/Ql8xT5/OcXEKIHMhf98irl8/gBD/r5BAMU7AMJ9/8/Ce7wAQoLAPfy/gb4Ff8D+QP9BdgGDPcYBwkWA/L6DhoJB/zv+fgSBv31

## Metadata
- source: marked
- severity: info
