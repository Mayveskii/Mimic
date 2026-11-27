# Slot: c0dbc9a3a997afd8
## Domain
security/nuclei/info

## Invariant
Poshmark phishing Detection

## Context
tags: phishing, poshmark, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/poshmark-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Poshmark', '<title>Poshmark: Buy and sell fashion, home decor, beauty &amp; more'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"poshmark.com")'] cond=or

## Embedding
8e3zBCzoEwP27AX1+QsSIQoDAfcV/fnz+xjw7urV8vMJ/hv59vMSEw386Ab+Cw0L/QUQFvMaFPASCw0G/hHKDP0Q8fPwCRIB7B8CFwv37A3pEfzj6t30Bx3/BgAB+v/vD//9eO8IEfci6+Xx/wIM8Rbx+e4OIQDeAQMn/foQDS4LG+0C9QoJFAjnCQf2CQjx/Q0YBPDt+CLd8vL5LPwECvr3ADMRxvsFA/X+Ev795tv9GBAF+vf0BP/w7fgRE+Tc6AgR8wEOFP4YF/b73/kV2goG8gf0CODu8hQMCu8A6oH1+gHy2fr6/wcXFvPVBA4O5gkF8vLx7AXwOiYF5wr+At0FCwgBC/j8/vvu/vkD9AQkFPwOFvEE7+8BABP79ekk9t3vFPH2MwHvChD37w4DAgUVDPUmC/wv6wABBN8bBpwRJyIC7iDj/PMLBvL+BREX9QoU6wA7E/Lm/hIEAe79+AP3HfT++v8H+tgEDvISCQUPDfD4DRcRBfjt+PcKCf33

## Metadata
- source: marked
- severity: info
