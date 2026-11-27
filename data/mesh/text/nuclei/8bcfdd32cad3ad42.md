# Slot: 8bcfdd32cad3ad42
## Domain
security/nuclei/info

## Invariant
Grandprof User Name Information - Detect

## Context
tags: osint, osint-misc, grandprof, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/grandprof.yaml

## Actions
- mimic:http_request method=GET paths=['https://grandprof.org/communaute/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['s Profile'] cond=or

## Embedding
6//58y37FAj96gXoEAT6B/sH8/USBATz+xf38QbEBAIH/xD08f/3Dhvx7hAJFf798hcJDPQlCfcnBPkIBA/FFfAMAu3sEQcF8CT5DwwGDxL3DPrZ/+34Fg/5AO4WFfP8FAfwff4F+BEQ/ef1B/sQ9wzsDe8T+gLv+vAF/wAUBw79IwcN6v8aFBf2+fQTAPv98xXs/QAGBRvjAe8WKwHyCvwEACAMw+ccDe0AEBXxAP7vEBT99vbw7fv97u8b/OD7AQAKAQAF/fEhA/4Q9Prt7wzs/fwCCtn79QwK+gD/2oEB9wji5AUA9QITE9DgAxYA7gcE7vzx+/MANw8B8wD6/O8UDO79EfQN+RHpD///9v4RHg4KGQXw5vv0EhcL8PUQ8OnxGuYHJP73FQsD3Pn2Bf8R+vsT+PkQ7gj9A+wj/4cIGAn38h3d+vkZBvsI9yQM/vUNCAFICfn8BgoLEvXwBvYPLAvz+w75+uD+DNANB/kFAAb9/hf2BQP08P0ABwPt

## Metadata
- source: marked
- severity: info
