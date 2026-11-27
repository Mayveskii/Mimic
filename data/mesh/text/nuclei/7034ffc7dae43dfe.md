# Slot: 7034ffc7dae43dfe
## Domain
security/nuclei/info

## Invariant
Cassia Bluetooth Gateway Panel - Detect

## Context
tags: cassia, gateway, login, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/cassia-bluetooth-gateway-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cassia/login']

## Gate
- word part=body values=['Cassia Bluetooth Gateway Management Platform'] cond=or
- status part=body values=[200] cond=or

## Embedding
9gIJCwf7ExUA4frwDg4NBwoF/+EKCQEF+CcF/vDO/Pb4+wwK+/8PAgwKAQUBCxUJBPge+AYH9xgWDAQQBB/HHQYHBOvzDgv8BAsQERbuAvoKFfcI+vb3Awjx7P/zBeDn/fD/dvYZ9QUX8fAIAgAN9gPp9Or8DgYO7fUy5fcJCSD+Evzp/ioRDiry8/b98xbr2wby/fn8/B7wBPoGJgUJFwjy/CX0yPb/9wXlCfP37PPuEv758eP1BQIC9PUT/dn48RcF+QHt4fMfFfQa8wr15x3wAwMVBt/3+h0XFADr3IHs+hzN7/sA/wIVIAPi9BQF5wP0Df3z7AMSPA0FBwz9/e8ZHOcP7+PqC/HXFwsF/g0HEBn3CPT27fznDREh/vMRAtjzEOQSJg7yDwkE/PUL+vEZBOwjAQYKBf8D++YfF5YfEBre8g/l3P4LFfkZ/iEf/O8A//k3Gvz2APUT//XlBvwLEwPe8PnrEe8DCdz9CA0L+O3oDBIeAen1/PUDDQn+

## Metadata
- source: marked
- severity: info
