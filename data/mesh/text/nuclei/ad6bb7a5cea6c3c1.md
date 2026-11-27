# Slot: ad6bb7a5cea6c3c1
## Domain
security/nuclei/high

## Invariant
Razer Sila Gaming Router 2.0.441_api-2.0.418 - Local File Inclusion

## Context
tags: cve, cve2022, edb, packetstorm, razer, lfi, router, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2022/CVE-2022-29014.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
7OgA/BXo+xP7/w/t/QsFCvz9B+4LAhvv8An+7/2+EPztAvj67wXtAgMPAhAD8AYCIfYO+f8B+/kUCg8NBgnMGwQGBuv9/AEQDxgYEhD/CwH+AwPxBf3+Ewnv8vgb9Nv/EPfsf/L27AcUBQL0+QcIDRABFPL0Afr/8vMI+Az//Rn+GvH4Bgf6AfkQDQjuBAr5AQb2CgPjARrqCPv/HA0AAgjh9DLs3+kM9wDs8fr/8P3uFeQH9gT0AAP+/PX+/OPz9AQlAPf8EeE1DAIP1/rm5QX8+f4W+ef4+xEEBvMh6KgI8fvr9gYIBAkbFPztCBsY9uUPA/fsDQoBMgoE4gUbDOwMDwYaDBnwEfLVBgMNBPwG+AMEARP9+AEHAwn+AO0iEPUAKwb5FwcKGQX/Bf38+P78A/36AAEZ/AT6AvID+Zz1KRP69wz62P8CDPH2+wwW+g/8/vs7//UL7QX8+fT2HREUAv30B+7vC+sKBuL2+gX1BuTyDREAA+PtExYEAfsC

## Metadata
- source: marked
- severity: high
