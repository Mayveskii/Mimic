# Slot: 882edb4abafab8e6
## Domain
security/nuclei/medium

## Invariant
Elementor 4.3.0 - 4.3.1 - REST Nonce Bypass

## Context
tags: wordpress, wp, wp-plugin, elementor, csrf, auth-bypass
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/elementor-rest-nonce-bypass.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302 && contains(tolower(header), "set-cookie: wordpress_logged_in_")'] cond=or
- dsl part=body values=['status_code_1 == 401 && contains(body_1, "rest_forbidden")', 'status_code_2 == 401 && contains(body_2, "rest_forbidden")'] cond=and
- dsl part=body values=['contains_all(body, "\\"title\\"", "\\"email\\"", "\\"timezone\\"")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
9vfqC/zx8QzpARAFBAMSAOkR8PsfBRv17hYK/e3K9+n7DQsH8/r7DxP99QL8CRAGAg8QARIUF/0XDAUM9gLWD/0I5e/+A/79AxMcGg37JfoH6/T+EfbwEQkC4+Ia/fXiCQnXf/0f/fcM8fL2BQMX7RHoBPQGBAwPAOkUIQj7ABz/F/Xp8QULBgb/D+769uTv8RDyEe329yDo+OkdAPj8Cwb39yr/1fX+5/X5B/bqCf/yDAEG8AjwDfQMAwIECO/97e4G6P0A/uEoBwgI/fwB8RPu8/oBAwb8Bg0UEfv965f0/wD18vjz/AgPGOvxAQwW7wUWAfz/8//rKRMP+gIXBOYJAvHiEQP/DvPgCeT7DAIKD/ICDAfz9wv3AgP0DAEL8Qv/GeIBHyL/CBj65f34BBESBf4O7P8QAO4N6/0J+KjkHAv0BBTp3/T0FAMFEgcFCQAF7gE8//EFFhQBAfDzEQMFBg37DfPnDPj0AOb+GAEJDPfyCQgk+fr3BP8VEQoC

## Metadata
- source: marked
- severity: medium
