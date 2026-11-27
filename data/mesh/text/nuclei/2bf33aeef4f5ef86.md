# Slot: 2bf33aeef4f5ef86
## Domain
security/nuclei/high

## Invariant
OnlyOffice Wizard Page - Exposure

## Context
tags: misconfig, install, exposure, onlyoffice, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/onlyoffice-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/Wizard.aspx']

## Gate
- word part=body values=['Portal Setup', 'onlyoffice'] cond=and
- status part=body values=[200] cond=or

## Embedding
8AH5Bg7m7RDyAAv4BQgDEAAMB/YTAhjt/BAA+ATe+foD+wkK8/UN//4F2Qf+/gT/C/YPA/cA+PsXCvMG8RzTEwj/AO0EAvcL8x0iAg0EAwT/C/fvAfcNAhL9//UMAfr+EPPnf+oMCBAK9+kBAPcG+QPrEfEEBwv7BgAJ+fQADB31/wT1/QUFAgsEEQf+Bu/0/BPwE/fy9Rj2EfsBC/75/gP38yP94gIC8wvxDQf4CQACDwMHAvfwCwbz9fkBCeby9vj8BwP7/N4ZCPcE6hAA7gf77AUKAe8F9xUkEwLx75gH6Ajo7wn7/BAbCgnrAf0E+PoJEuvp5hgCKhoO7A/+B/EEB/EMAwn1AvfbHvwEFAj9+wINDRX99wn4/wT3C+/78/ToHPj5Dwr5+QwC8vr08wYGAPMR+fgV9ur+9ggl8qz+FhPsBwr1AvDuD+75+hQFAQEGAgM1AN8G/BQMBf0KBwcA///xCgDyDvULBuMHCvzvB/ftEhMOBu38EgMFCw3x

## Metadata
- source: marked
- severity: high
