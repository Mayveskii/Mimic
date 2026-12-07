# Slot: 08dd10cadbe3cadd
## Domain
security/nuclei/info

## Invariant
Auth0 phishing Detection

## Context
tags: phishing, auth0, authentication, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/auth0-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['ecure users, AI agents, and more with Auth0, an easy-to-implement, scalable, and adaptable authentication and authorization platform.'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"auth0.com")'] cond=or

## Embedding
7fDwCCP1EQX07gcAAAgbEwP/+v0QDAPwAx3+6Pra/PX8CCAAAPwEFQ4A/voFEQsNAv8bHO0mC/AVBgcD/hLWE/0I9/HoBRT25Bb/Dw3+/wnxIPfq8un2ChUD+wACAgfzEfn6aPEG++4g8uLq9f4Q8wzr/vEPHfjuAfsc+/r+DB/7H+wC8QEHCQbk/wYGBgH3+AcADfXuESDo/AH6GgH+B//mAjAVz/YEB/fxDgH57en9DwMT+vLwBAAA9foUDujr6gAH/xEAA/sVJwf/7AcK3QYE7AT//Ojm9BAMBPIH7YH6/fju4vv2CQsUFvff/hQB6hAE9/j46f39KxcB7vT0A94RAwAKDvjw//bsA/0J8QcUGAMJFvQC7+0KDRT88vES69n1Dev5MA7wAgv66P0FAQEbBfMb/wMn7QICCfYKEagQIxv98iPW8/sJBwUHARMS8vcU/v41BPf+AxIK+PXy+gP7IAEA+v/1A9/+De8Q+wcJAuf9BhkJCfvp9gMRDPzu

## Metadata
- source: marked
- severity: info
