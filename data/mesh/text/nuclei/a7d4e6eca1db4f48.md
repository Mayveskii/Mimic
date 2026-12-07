# Slot: a7d4e6eca1db4f48
## Domain
security/nuclei/high

## Invariant
AC Centralized Management System - Default password

## Context
tags: ways-ac, default-login, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/wayos/ac-weak-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['ac_userid=admin', 'ac_passwd='] cond=and
- word part=body values=['window.open', 'text/javascript'] cond=and
- status part=body values=[200] cond=or

## Embedding
//nwAgMF/fgA8wIBCRQZ+/4eCQQIBgL39wgB//fV9v4GAv/+9/0EDx0FA/8SAREAEAglD+0GEfoh9QQD+xDEEhP6+P7kE/n0/hH/HAX8Bf4RBPf++Qj2AhD7AO0UEvLrCBfXfwEND/IKAP3dDAgTDQ3eD+MNCv0PCeAS/xEB/iQIC/368goDDgf8BQT0BwT08RH3+/kBDRrm/ejsD/wD+AHsAh0L3A4J/untAP3v+fsO+fcV7PzsEQYP7vr+Ad7/6vT+AQzz/P0UGv/++gL14woB9QESA9X1APsI/voK4YsA8vgD6/4F+/0VHwPq+RgT+gIQCe4U7/QbHQIR+QMECfQZ/ukMEPjo8P7iFvoE/vTs9xHcEAP28AT9KgcCDfUJ/eYDD+T2JPj7B/nn/fgMBNsXAPMi/gAUAwX+9vsSAKIAGPv7Cg3i4v0XB/r5+AAb5/j6/P8lBP38+h0FDwr5E/0a+Qj4/AHfG+nwBtoE+xT3A/QBDgwZC/Lz+wERG/cE

## Metadata
- source: marked
- severity: high
