# Slot: 2caa7cc9aa82fde3
## Domain
security/nuclei/medium

## Invariant
pyload-ng js2py - Remote Code Execution

## Context
tags: cve, cve2024, pyload, js2py, rce, oast, vuln
cwe: CWE-94
provenance: nuclei-templates/http/cves/2024/CVE-2024-28397.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Could not decrypt key'] cond=or
- word part=interactsh_protocol values=['dns'] cond=or
- status part=body values=[500] cond=or

## Embedding
8fD65Bjp+wzvBgPzCgII/O8P9gUAFfrt7R8J/PfOAeb+EggE+fkADAb43gID7/UHBvwF++32D+0EHu8J+QfRGAkS+ej88fwL/RL+CvjxC/ft8PYCCRACISEEC+sc7uMPDAv4f/UB6AET/PDmAgMPDxTfBQT0CO0TAv0UABUXGBwOEv0ICRDvBAQFGPD39f38BxDkFfLuBh3tEPIVCxIZ+ezlBhvwxQ7+EPD29ATi/AX8FxEV8foFAP747QAB/O7m4fkKCf7v/vc3EPkP6Pj2A+sQ+AAGBdD57x4aCeMKCIECF+j68wb88PwpHQHk+hAb6PMN/PP17xQOPAIJ9BYEDtkG+QYhDP4BAhniCen79gj4BBwNFQf4AAXsBQXx9+kQ9h35KOkJLfcBB/rzBQoJBQcDEP358/IL5fj58gsEBo7vBf/wCiXo3R70DwQCCxAn7RTzBQ06CPf4+x8TBe0FBPf9BvMOAvX3Av71AvrrAg/98u3z/x4HBPsBCBbuFRb2

## Metadata
- source: marked
- severity: medium
