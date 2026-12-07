# Slot: cc9afa5bed8538c1
## Domain
security/nuclei/info

## Invariant
Puma phishing Detection

## Context
tags: phishing, puma, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/puma-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Run The Streets. Do You. Research and shop all the latest gear from the world of Fashion, Sport, and everywhere in between.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"puma.com")'] cond=or

## Embedding
7+76/C3yEQT08gb09goaHAMFCvwLBfn+9hv87enW/vsC/R8B+PgMDgAE+QQFCAcO/wQTGO4aDvEaBwkE/xPWEfkE8vX0Bhn85yAEDBL0/RPyH/bd8dPxDRUA/Aj4/wDtAf4Kde0AC/IS+Ofw9wMK9gv0+/MOFQH08QIrCfn/CyQNGfL86QEPBgvjBgT+Af/v/AcZC+rv+R/j+vn+IAIBBgDzBzsUyvT/Bf3tF/Pz4vIFGQoJ8v/2CfEB6fgNDfDo6AYL7wYIEfwQFvz76QQJ5wML9wb/9e35AxsNEfgJ7YH77/vl6vvuCQsbDfTaBRcC8gwG9ff37PoANBr/8QH3/uMKDQEHBPT89f3q+v7//AYeD/0IEvP66+sECxv/9fUO9eD1HO7uOw7rCA/65wkC+P4cC+cWBPsn9f77/OIQB6QKIRH+7yTi//kMBvgEAxIS8hMQ//w/D/TvBQ4MCPkB/gv6HPgK/QH39sv4B/AOAf8EBez5DR4NBgLx8/wHBfr2

## Metadata
- source: marked
- severity: info
