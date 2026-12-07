# Slot: 7490aea3d2dbff7a
## Domain
security/nuclei/critical

## Invariant
WordPress Car Seller - Auto Classifieds Script - SQL Injection

## Context
tags: cve2021, cve, wordpress, wp-plugin, sqli, wpscan, cars-seller-auto-classifieds-script_project, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-24285.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['qzvvqhWAAlCfTiMDmAoqzkTpJEzPwVFSaIpfAfdfTinrMqqxkq'] cond=or
- status part=body values=[200] cond=or

## Embedding
++j98f72EA/w/AgFDAv28AACAO8IAv/t5gMF/PTM/OoE+Bj74f8ECwwC6w8T9A0FAwEE9gUa/u0PD/oUCxTGCwMX+PL7Avr0/B0FCvoBAfL7//729vYODSkCBNwP8OcAB/Xzf/v/7eX/COrxAAz5ABTo7/gAERH+CO0ODQQGFBwJFwQB8gwL9vwGC/bp9/Dy+CjmBPj18x7wCOceEw/t/gYD9CUG1fwE9gj///AF9/z2HwIL8RP3Dgr95QwTEPv45QANCvn/DuokA/oM9fv+9AgA+Az9AvMLzycOEeQSGZH39fji7Av7/BMPB/71BwED8v0FBvID6hULLgUI8xcI/uQK8fUU8g77+gzoFfL/Bf4UDRMHGBL26/D2/Bft+e4IABHpIQHjNP4ECQHzBfwE+P4SChAZCwINAv314PMS7qLuCRXw8AXl7O/nFAEUBgQD9RQK+fk9KwUJBAoJDPX5G/0GAfoBAwHvF/v/+fwB5gUHDwXz7w8DAfYJCQHzAhX2

## Metadata
- source: marked
- severity: critical
