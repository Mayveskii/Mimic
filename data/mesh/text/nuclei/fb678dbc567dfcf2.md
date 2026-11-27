# Slot: fb678dbc567dfcf2
## Domain
security/nuclei/info

## Invariant
Elfiq Link Balancer - Login Panel

## Context
tags: panel, elfiq, loadbalancer
cwe: 
provenance: nuclei-templates/http/exposed-panels/elfiq-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Elfiq Link Balancer Management'] cond=or
- status part=body values=[200] cond=or

## Embedding
4AMI/AMG/QsD7fLmCBQp9eIc+ff78A/xABPh5PrFCQP4//sN6QYE/RwR/QwMBxIHBgAa/B35AiEa9AAa9hLLIB0I9e3zDvT87gkIGQn9/gwCCQPzC/f+AQYA6/YFA/Tm+w/yfwkXJQIT8P4A/PoNAhLrGOr2BO0M+gL/+gQL+iD6A+P4CRv1BRLkEAT5Af/c6gT3CPn4AB//8QcTFQUJ/xTgByH5zfkG5PMC/fX2CPEEAxgV99nlHQEF4fQI+dvy7g8dCPf49vsqKA0Z3gbt7Azs8gkQCd4H/QoR/Qz424L9BRED5gMA7xIeJwfM7h0K5v/1//P5+hICNgMJCfUOA+cY9PD+/wbv9v3QC/wV/Qf0/gj4HyAIBA3yCRIF+/MN/ur+D/7zEAYSCAHq+gYM9uoZD/Me7QcZBgkM7wcUFI4UEBPsACDm4ucOCOj+CBIa8vMS9O48EAUU7QYO/vP7DOwTCQffDvPiG/UNDuvv+Pnw+/j4EQUXA/fa8fUZE+/0

## Metadata
- source: marked
- severity: info
