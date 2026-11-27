# Slot: 4a7bc2de4d49abc0
## Domain
security/nuclei/medium

## Invariant
Jellyfin Public Users - Exposure

## Context
tags: misconfig, jellyfin, exposure, api, disclosure, vuln
cwe: CWE-200, CWE-306
provenance: nuclei-templates/http/misconfiguration/jellyfin-public-users-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/Users/Public', '{{BaseURL}}/jellyfin/Users/Public']

## Gate
- word part=body values=['"Name"', '"ServerId"', '"Id"', '"Policy"', '"Configuration"'] cond=and
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
+/Tw+yXrEwby+w7uDgEIGfkBAxYXChvq8xTt9APc+fQB6goA8+H1/Q8B7AX+FgL6APwYAgYQ+v8dGOv2+x3PCwcEAur7DfIN8RMZEQ8FCPz8D/7iBfIVDRYD6/QXAfQFFQX3f/gB/QgN7gADDf8E9AnwC/AQCwUGAfcVBvoRBQ77BgwBCA4EBgr1FAj9/vbk+xroGvkC9xXdCf70HwQCAgj08CoD0wQFDO31Cv74A/34AA0V+ej/C/kF5wcHAuHp4g/6+v709fQYCg0G7gf45Q788A72B/IJ+Bkq9vP53o38+Arh9f39BgsTCvPl9PsF6wUG9/Lw+BUIMB7p+gD98uT8BfUI9wEA/vzeGPb9AgkBAhb+Dwj36f/8IQoRBOkF7+n0C/PyKwPyDwT27//8AAoLBQIdBgQX7fAD8fAUA5YHGRL4/Bbo9fn/GQEFChz6CfP4A/Y4Dfb/8iUEBPII/AP99gnlD/cCD/b+B+QFBAz8CvD/GwcFCOH1Bvb3AAfz

## Metadata
- source: marked
- severity: medium
