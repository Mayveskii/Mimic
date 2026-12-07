# Slot: 0be131ec0ed4dc8a
## Domain
security/nuclei/info

## Invariant
telegram phishing Detection

## Context
tags: phishing, telegram, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/telegram-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Telegram is a cloud-based mobile and desktop messaging app with a focus on security and speed.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"telegram.org")'] cond=or

## Embedding
8fvuByroGf359gPxBBAcFwz2//MJBAP2AyLt7u/VAusF/hwD9/QQDgf78vv5BggK+RAYEPUlEvchFQkH/A/PDvcO9Pb6BRgA6xwEEwoE+gr6GQPp99v1DxMC9gcBAv/yAgH0dO8GBvYg/eDe/foF6Q/q8OYaFfXx/Asm/vMECiUKHfgO6AkEDgnb+fkABg3z8QoRDfDvAhnl+fb7FwX8Ef7zADgQxfwHD/X6E/r85eL6EA0F8/j7CAD9+fcbHeTj8fwD+QkCAP8GDvkB4fEU4goFAwkA9+70ARwMBO4D6YHo/ALu2f3tBgYZIurQChMH9BQE8/z33/sAMRoB8wP+ENsNCg4XBPbu+vzgA/gC7w8cFgQNGAT86uQEBAsB8vIQ9uDyDO8DOArv9A794gsOBAITAekbBP4v+gD9B+YQAp8IKBL39yXY8PkCCwEF/RAb8PYH+gJBDO36BxELAvPx7wP6HvwB9wH7D+P8CPsKAgoE9/f3CRkQAfr89fwCCAbv

## Metadata
- source: marked
- severity: info
