# Slot: ece9da15f79b1ee2
## Domain
security/nuclei/info

## Invariant
CustomInk phishing Detection

## Context
tags: phishing, customink, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/customink-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['CustomInk', '<title>Custom T-shirts - Design T-shirts, Apparel & Promo Products Online'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"customink.com")'] cond=or

## Embedding
7+z9/y/uDvrz5AUABw8RFgwABf4RBw7w+xT96+7QEuz19xr07PUSEhDx8gP8CBAW/BEHC/ceFQAfChEM+yDRDvsG9ef6BhL68h4QFgwAARfwDQfU8vX6ChT99/wA/QL7CvrvdOsF/fke+u73BfwW9gXc9+ILGALk+Pwc++8DACn/KOwB4BIAEP3kAvz5D/v39RAOEP/1+Rja7/wAFfUBBwD9EC4QxQMOD/b4Fv8A5uvzGA8P/fr2B/rv9vYXEebp5f0S8gYFDfwQGPcA2/gK2AH/6QEH++rs7hMQCfQE4YH/+AT03vj3/hsXE+rZ/xYI8BAK6wcB4/fzNRr76QQEDd4RBQcEA/v4AfvcA/P++QMVGPsGFgAI6vT4BRb+6ege9eftGOr4Kg/tCBb54gwCA/0XE+EbAgM47wn/A+UaCJgQHxT2/y3cAPwC/vv5BQsO+PwM+PRMEe/8+w0F+Pzy/AAQGP8K+QP++98ADfgO/hUK/fj2Ax4OFvoAAAQECffq

## Metadata
- source: marked
- severity: info
