# Slot: c0afbcea00d1cf32
## Domain
security/nuclei/high

## Invariant
Unauthenticated Mautic Upgrade.php Exposure

## Context
tags: misconfig, unauth, mautic, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/unauth-mautic-upgrade.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/upgrade.php']

## Gate
- word part=body values=['Upgrade Mautic', 'Click here to start upgrade'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
3vb6Cx/d+wjo/BjnBvgOEAAT8PMC/QYC/hD4AADL8Ojy+wkE9vYGFAEB6Pf4+ggPCfsMAvkMBPwXCPsICifOFwoDCeYBCPsA7CYrDAwQARMPDurmA+72CQP68vcV9/cBDvvwf/QA8vUGAvX7CPAEBQzyCQYKBfgRCOsb9/L1/yD/DPwQCvT+9fIEGAT2Avn5+BzxHQX9ABvoB/T2+gH89g/z8CgD4foP/fXyAgf+/vD4BREHAvXrFALr6gURE+H88vkH+wgDBN4fDv3+4gv08gz9/v/1DeUF8gcmAv8G/ooU+vz01gMBC/8KDwHs/wAJ6A0F+f/z5hD8Ixbo7gEDANwJCPoPBwoPAPvrFfruFgT3+h//DwgD6PwKDxUOAegK7ADoGv3/JQ/5/gv16fAFCgkABvsW/QcVAPTz8fcl75oBHf/u8hjv7QX4EPz1Dh0FEPH4A/Y7/u8G8RUS/AAa+PkEDwTf+gTsIf8QD90TBwbvCP7+FBEGC+P7BgsJBgDs

## Metadata
- source: marked
- severity: high
