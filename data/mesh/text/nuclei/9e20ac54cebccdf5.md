# Slot: 9e20ac54cebccdf5
## Domain
security/nuclei/info

## Invariant
Secure Login Service Login Panel - Detect

## Context
tags: panel, sls, login, service, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/secure-login-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login/sls/auth']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<title>Secure Login Service</title>'] cond=or

## Embedding
9Qb6/B4CD/4B9v/+Ch4T+wEbAP0PBgbnARXs9vzc/Ony+B4G9f8UCBL3+QH/+h4J+/skCwcb9gYL+PcT+Q3GHgIE/eH4Af8B9x0VFw3kCQUJCgAF8gL5BRP0+fz6/vPiDAHifwEc/gMQ/Pv2+vUQCBTq9+UBEgoC7P4q6P0JGB4CCu/1DhgGEBr9+vkCCBbh6QPuE+jzByv4APXyFvYFBhHmBikL0QkC+unkFPr41+oCBgUH6ejqEwL56OgG8tUA4/gR/wHt6/kjHPgR8f4D3/4C9RkHAeAGBSIP9fz53YbzAQvv5gHw6wEgMgHb+woZ3wn9Evr6+gUWNwUF8v/5GPQeA+8l9PT8AOfdDgECAwL6FAgKGQIF9vntDgIM/O0Q6tb2EOr9FQT7DAPz++4PBfIZAP0XAQ4XAwL66eUYAIsTCR/v+BHz6vEVGP8A+RYe8fML/wFCHBD/BgoJAvzs+wb5Egfi9ffjEPEFEdv8/w4BBf3tERMV//P7AP8MGQni

## Metadata
- source: marked
- severity: info
