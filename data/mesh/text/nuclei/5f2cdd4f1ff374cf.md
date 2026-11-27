# Slot: 5f2cdd4f1ff374cf
## Domain
security/nuclei/info

## Invariant
FrontAccounting - Detect

## Context
tags: tech, frontaccounting, erp, accounting, detect
cwe: 
provenance: nuclei-templates/http/technologies/frontaccounting-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['(?i)<title>FrontAccounting[^<]+Login</title>'] cond=or
- word part=body values=['logo_frontaccounting.png', 'company_login_name'] cond=and
- status part=body values=[200] cond=or

## Embedding
7PL6/yjnFfgK4xL69AsCA/MJDvAJ9wr/CQ394/Ti+uMX+RwH9PH9CwQH8AH4EhAH8gMj9u4G+vUQCBQEBRPPBwMG9ALuEQL+4hkH/SP9/Qr6F/cE9/cIFxz8+gISAfDxEQX1f/wNBgoR9PHtBvsI+f/uCu8QDwz5+AIe8/z/ETH/Ff7/3gL5CRXzBQPvBwHm6hQIDAHlCx3t9v8QGfwGDfb38iQQwwMJBO/wE/zrAf/1BAgCCvn+DgYF/OUMCfL+7P39/Q4DAvYSEPUM+gcC5w33APsFDdf++h8LAvD8/o8E9wjl5/kC+Q4JEvjX/Qn89f4DC/jz9hcIKv4C+PH09+oKBvEQ+v3h9PPwCAnq8BL2/wv3EP3w6/bmARUL+f0U9+L3BuwKHwXsCf338AcEC/cWAO4OAg0E9Q0B9vYd/qL9Gg34AQ7h6gL8FgP4+Q4P/QEHE/g9D/7/AgUSDv8EBwD3EP0I/gb5D+3xA/IS9wYFCvb1AA0XDPnv/fwbAg4E

## Metadata
- source: marked
- severity: info
