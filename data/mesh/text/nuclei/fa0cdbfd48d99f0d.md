# Slot: fa0cdbfd48d99f0d
## Domain
security/nuclei/info

## Invariant
TemboSocial Admin Panel - Detect

## Context
tags: panel, tembosocial, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/tembosocial-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin.php']

## Gate
- word part=body values=['<title>TemboSocial Administration</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6Q0F/BvyEf708w/wAhUHE+0WAP0OFQT49hz28wnWBfP0+R4G8vX7APkB+PT4CRAF8gUiAAkf+A8I9voNBRTOIAoTBPTzCRMM9AcRBxDwCfsGCAD9++f+DQrx+/cEAebyCf8Af/QD+QMMAvPx/v7/9Qjp9un8Evfr8Oso7wASERgTDvj/AiILFCD6Dv/9Bwzo4gT0C+cA/i/vC/QGFf4I/BD3/SkFz/7/Bur6Afb/8u35CxIHAevxHgMJ+ucM/uD6+wYD9g/49vIYCO0U7/kE5RH7+hMCFN8NBRwTAfwA54YB8Qnk8AP3/PgJJf3h8ggW6fryCAD5BgcSNwcGBgT8AvELBesO+PP8+/fhBgMM/AL0FQUMDfMO5/f1/QgW+fMO89vuG+z/Ggn8/vzr7PT+AfYb+fQU+vkTAAv+7vAfDpEfFRvmAh/n9vECCO3/6SMW+fT0APhKFwv6AAIC+/r3APP8GvXy9/T0EPPsDtz+DAcIBv/xCBoW+AAF/vsKDgnx

## Metadata
- source: marked
- severity: info
