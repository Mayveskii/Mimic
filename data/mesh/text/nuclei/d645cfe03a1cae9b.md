# Slot: d645cfe03a1cae9b
## Domain
security/nuclei/critical

## Invariant
D-Link DIR-868L/817LW - Information Disclosure

## Context
tags: cve, cve2019, dlink, router, disclosure, vkev, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2019/CVE-2019-17506.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/getcfg.php']

## Gate
- word part=body values=['</password>', 'DEVICE.ACCOUNT'] cond=and
- status part=body values=[200] cond=or

## Embedding
+OEABB73+g3u/Qv0/Qb/EwAJDAUj+xbt+g0J7/3XCOj59gb3/PsF8gQH9f32AgEBDPf7Af0CCPwbCP0UCw7GFw0P+uj5+Pr0AA8MCQP5/vT5Dwrz//kQFxv38/MW/Nj2G/T3f9z98wAh+gXxAQIWBxDtEwEMDfb5AfkZDfsACyUBLQAFBwr8/f/0Dv3pB+z6/BrqDxL4Dh/j8+/+Bvz6Egrv9Df7zgETC+b37QPx+/j9CvIN9en2FwYM2/sQBd308vsG+foHAfUqBv4azvz52wH68QQFAO/97xMNCvoJ8pH88Ajz+wP89hURH/XN9wwp+e4aAfP39Qf9OgYC8gEf990E8/MLB/71BfjhDvv9AgEDBhEXFgj4Afjz/wgD6e4OC/f0JAHwGvcIGf7dAfYAC/MGCuoJAgQgAwPpA+kR+5T8DAXuAR7t7+8GB+f+CxIl8vgS+/87HOn46yEDDe73DAYQC/b+DPoD/vgPDPwO9Bf2C/H+Fg8TC/Hv+gcDABj7

## Metadata
- source: marked
- severity: critical
