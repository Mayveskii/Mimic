# Slot: 8b30febadf2bcb94
## Domain
security/nuclei/high

## Invariant
hubspot takeover detection

## Context
tags: takeover, hubspot, hackerone, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/hubspot-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['Domain not found', 'does not exist in our system'] cond=and
- dsl part=body values=['status_code == 404', 'contains(to_lower(header), "x-hubspot-notfound")', 'contains_all(to_lower(header), "x-hs-cfworker-meta", "{\\"resolver\\":\\"notfoundresolver\\"}")'] cond=and

## Embedding
9/bwBiPsEQXx8grzIPsOE/v5AAT4/wf0BhgG5/nNDPgM/R389/4EARf7+hD6CwkV/v8i/Oj+EvgZEwEJAB3cAg0B9f33BA//8xULEAj0+P/iD+0C9wcEFhkGAA0YBen1BgP/f+QR//EW/O/tChAL9Q/pEO8OD/X5CQkU8fgJBB8S/e8O8P35/Qv4A/727A/s9A/xF/vqBiTl+eoBEQf3De/39i3/uwIA9eToCPD2+ur6/wwK6+fvGAX28P3+CeX47wz7/P0E9e0SFPbu4/0D9QDz/gL+CfTp+SECDuwM6I398wvu7PvxAAYMJvjY7wEN/ur/BPv7/g8LMA8Q9vv5Cu4JBQcN+QHy/PzTFQHtCCELFhoIFwwA6/0CDA4J7+Mc9+7vCvH4JAr9ABL4+wMM//YS/e8h+gQj/g8A7PYX/Z4EGRjwDyPj+vwDFA75AQ4W7fwH+flEEgMC+Aj39+sDCAf+DgMHAPT49/L9GO0E+Q8IGPjr+g8HBOr9APn8Dw/u

## Metadata
- source: marked
- severity: high
