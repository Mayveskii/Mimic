# Slot: cd3bbecd189b470d
## Domain
security/nuclei/info

## Invariant
Cloudreve - Detect

## Context
tags: tech, cloudreve, storage, file-sharing, detect
cwe: 
provenance: nuclei-templates/http/technologies/cloudreve-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Cloudreve</title>', '/static/img/favicon.ico'] cond=and
- status part=body values=[200] cond=or

## Embedding
3+j4Ajf8BQHx6Qn09QIHCAcI8fQLAfP48wb+4vjbAtj+BBQFAub5//z89Qv7BgkJ9AEgA+wEAgsXFxsJBh7VCgAQ7PH6BQgO6TAP/xX27gH0CfcF7vf/CxUF8wkKDefuCQcFf+wMCgkP9fPiFwAN8gPpAPf+Gfr4+AIn5PoMFiEFHe8K7QoLFg7cCQP/AQrt7hcBB+/pCx3q9AQFFfb9D/7z9jIAzQcKC/vyEAbt8unp+AkD/Oz4FwsH8/sGDPfvAfUI9AH9B+sbCvIA6vwF7f/3DQT+AtMCCBcMCvTv7JP37QP27/0IAv4WDOjgB/8E8vb+B/H1+xn/OwAN/wMM/dUGCvsM/fjvDv3fEf74DQ34BAb9DwT+5/AJ/BIJ++oc2/D0BOcRF/78DRL75wAAF/0ZDAId7xQT+g/z8ecl/p0MIiHvBg3vB//7COoM+AgT/QMKBAQ7DPv6ARAJEuYGBv71EPwK+AMODO7uAOsSAQkJC/f4BRQL+e70+gcDDxf5

## Metadata
- source: marked
- severity: info
