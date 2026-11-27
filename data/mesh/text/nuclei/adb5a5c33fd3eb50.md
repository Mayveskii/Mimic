# Slot: adb5a5c33fd3eb50
## Domain
security/nuclei/high

## Invariant
ASUS WL-500G - Default Login

## Context
tags: default-login, asus, wl-500, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/asus/asus-wl500g-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['401 Unauthorized'] cond=or
- word part=body values=['"Main_Index_AccessPoint.asp', 'Main_List.asp'] cond=and
- status part=body values=[200] cond=or

## Embedding
+vvy8hoKAgb79AMC+hoEAvQI/fgV+RLt/v39//fP//ECB/v4AgQDERcF+foUAxIGDwIjF/gbBv0m+AcH8QDHGwX3CP3fF/D+DyAgGAj3Cwz2Euvr8gAC/RT/7ugHB+PyEgTwf/YQCPoS9Of5A/wWBxDrEuL88BIQ+u8R9hT9AhX3FOv+/wUGBCHwAP3+A/359Bbz+wcE9i7n//wQEQ0H+Pfz/SsL0/EF9fLtCQD6/PsJ+vEJ9e/1AvcJ9P79/PH87vcW/PriCdYlGAMG9xTt7Bbw6fQHCdjw9vgMCwYJ24ED/gPz5wAQAwoMHgTbBxr/9vsSBPz49wYMKQ4Z8Pv5FusqEfAlDv3xEfPfF+gB9Qv98BHkCRD6+O7xFgoHAvED8Ob4IPD5DA36FAz39/cC8Okc8Pgj/QQVDfr8AO0k7qYCJBL7Ag7l5QAFBAkD+wYW9fkU5PIgCAL58xMLFQTlDw4VBgLxAwLwIuHvBOYO/QgGE+v+EAMFHunq8wEADfr+

## Metadata
- source: marked
- severity: high
