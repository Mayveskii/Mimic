# Slot: 6dbac8004eefb5fc
## Domain
security/nuclei/high

## Invariant
Caucho Resin LFR

## Context
tags: resin, caucho, lfr, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/other/resin-viewfile-lfr.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/resin-doc/viewfile/?file=index.jsp']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['%@ page session="false" import="com.caucho.vfs.*, com.caucho.server.webapp.*" %'] cond=or

## Embedding
8vXqBQzc/g7q/AP7DxAFC+oR/uwWBAMB/xIBBBTHAAL88AkH8/wBBRMB8/sCAAD9EhIU+PsQ+fQb+AkVAh7FDPcE+gPmEf3z/RcYCgT29g32DPD7+wD5DA8W5gIeDNf5Df8Ff+sFAwIc+/Tq+AsR9gzc/+kJ/f4C/wIS+xMHAhIVHfr5Ff32Ew/fFPsH/vP6+wPkD+/6/zDnCvMKFAkADwPt/iD87vMSAe33D//09wn/BwUb8wToHQb35vb+C+4C9hkC/PIFCvUZEgIH6AX+6wf/8Q8LA+j5/QIO9P/r7Y8J7Qbw6/oF8AoNG+jc+u8b7fEP8fLnCQIGLwf+9wIECfkN/esGDgf5+/bsEwDtAg/yDxQCDBb94w/66QkLDvb7+gDwG/v/EQP5Cwr0+P4JFvkd9QUb+AAgCf37Beof+pkHIQzs/Ave6gjyGf4D+hkI9wDq7e4zDP/38QnsAPMQFwIFFe/69fv4Htv1BOMH8xL+Bg/5Bgr8AO4DCAwS+RTv

## Metadata
- source: marked
- severity: high
