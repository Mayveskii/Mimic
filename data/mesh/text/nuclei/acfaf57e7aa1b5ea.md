# Slot: acfaf57e7aa1b5ea
## Domain
security/nuclei/info

## Invariant
DHL phishing Detection

## Context
tags: phishing, dhl, shipping, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/dhl-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['DHL', 'DHL is the global leader in the logistics industry. Specializing in international shipping, courier services and transportation.'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"dhl.com")'] cond=or

## Embedding
6frt9ivlFPrv4wbx+QsLHAsEAvAQAP75+xnx7PHRDfX9/hr7AwMVEgz5+AL2BgoSCgUUFvcVGukfCgsQARLLDvoE8O/vAxkD4R0LCQn29gnyC/Pg9ufvEBP8+wH7BPntA/XzdOsPD+8V+Obz+vMH/wrv8e8XF/jr+QwqB/ICCS3/EvD/8vgHCRDm+wj9DwL39QsZAvXx/x/i7vn6Hvv4CP/0AkMLxQAHCfnuG/r62ukLHAIJ+fHsAQb/4PUBFdzs/Qka8Qf7CAAYFAIF6v8c2/wG8gwC/ur5BRgHDfr/84H5/vr05f71CBMcC/jVAAoI8xEI9gDo4vz/Ng0N7P37D+UQBwgHDfn5+/fuAfb98AkUFfIHGPgE8uP+CBAN7/IP9N/yEu75NAftBhjz6wn++QYgEvMb/wAr+AkIDeAQBqIJIR/59CTvAOwABvsACQcZ+PwW8f8/DfL5ABEBB/n7/Q38Gv0GAAH9+9oDDPwG+hACAvX/DxMOFO7w/PkEBf/8

## Metadata
- source: marked
- severity: info
