# Slot: 29ce1c1baedf33d2
## Domain
security/nuclei/info

## Invariant
Cisco Smart Software Manager On-Prem Panel - Detect

## Context
tags: cisco, manager, login, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/cisco/cisco-onprem-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/#/logIn?redirectURL=%2F']

## Gate
- word part=body values=['<title>On-Prem License Workspace</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
2w0SAiD0EQwN7f/7DRALCfcLIvkN/f79Awn28vHUA/EQ9yv65gP/8gYQDQEL+SP5A/Yl+PwQ9AUO7QAN/BrGGf8M8eHvDAEE+AkbCxn1Bg0HC+/0Av4EACDy9gDzBejyGfjuf/UI7QUcBvcNEPII/xHTDOEMHhP98/Ig8v4HDBvvCP34+h0aEhrgAvf7Bhnd9wD5CeTvBBb1AQL+Ign7Dgb6DDPx1BIP9+PuFPvu8PX7BQsAAfIBAQPy6vT+/9oI5wEN//zf794OGAsQ0+/03g0H8gMFCt/8+CgZAgIR44UC/h3l7/4B/v4THQbs7QYJ6PUEDQby7w0OLv/+Awr8Ed8YBvET8Pn3+/ve9QUH+wQACAH1BPj88AHfAhcA+OkO9+DiF+j+ExL9AQ8D/OwIDPkgAvEX+RQaDPwL9eQd+58gAw/+AwXa5ggHBAMA/yQe9Pnu+vRFDBMD+P0QCwb5EAAUDQLy+wHrEe3uB93+AwEI+ezsBxwQD//uDfIDIgL2

## Metadata
- source: marked
- severity: info
