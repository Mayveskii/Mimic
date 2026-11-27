# Slot: 63ade2676bca2cdd
## Domain
security/nuclei/info

## Invariant
Dify Panel - Detect

## Context
tags: panel, login, dify, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/dify-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/signin', '{{BaseURL}}']

## Gate
- dsl part=body values=['contains(body, "<title>Dify")', 'status_code == 200'] cond=and

## Embedding
7QkDARcD/Qz06f7uABkPBO4L/vQIBgzz/BH/7f/SAwLu/BL78/P//xME+fL7/QsH/QAg9gIQAgsP9vsU9hfQFQj/8uXyFfz2/R8QCBTyEQH/Cvvv9PX8Bwn26/f6COjwFP0Hd/kE+ggIBPz6BPgC9xDrBOH8FAj8+vUh7/4QCygGF+gDDycDDx/u/fryDQXl5P3rCvb0DSTu/PoAGPoGBxH5/yYI4v8R//L7AvT/6e71EhkNCefpFwv46QEJ/+Hr7QIF+wTx7PQiE/oI7v8G4g3v9gsJCOT+Bh4VAgbq44ECABHr6wUG/QEMJwbn9wQQ7/jwC/n4+AYTPg0OBvz8/OAQEOkM8Or9Be/WDg76+gf/GvgJDfwE9QLrBgsU+ekV8ObvEfACIgwBEwzuBPgBFgURAPEY9QEOAxAA8+kb+44dFhLq9Rbz8u37CuD49jMf+u4IAQdBEg77DQYB/wrtAfgCBfbz9e/vDfECCuIJFf4FAgP3ERcKAPsGCfAEEgfu

## Metadata
- source: marked
- severity: info
