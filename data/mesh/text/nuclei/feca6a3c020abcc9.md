# Slot: feca6a3c020abcc9
## Domain
security/nuclei/medium

## Invariant
ReadToMyShoe - Generation of Error Message Containing Sensitive Information

## Context
tags: cve2023, cve, debug, readtomyshoe, disclosure, readtomyshoe_project, vkev, vuln
cwe: CWE-209
provenance: nuclei-templates/http/cves/2023/CVE-2023-27587.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["!contains((body), 'https://texttospeech.googleapis.com/v1beta1/text:synthesize?key=REDACTED')"] cond=or
- word part=body values=['Caused by:', 'TTS request failed'] cond=and
- word part=header values=['text/plain'] cond=or
- status part=body values=[500] cond=or

## Embedding
//LvAiXU/Q/v+wXkEv7+FwYFBgMZCA729BID9O/ODuAFBQ4M/v4AC/MA7/oG7AUFB/77/wIGBAQQ//z9EQTUCwwJ/uj2DPv8/SYUDgr3BP/pBf/1Ae4OFCXy9OMfAeDxHu4Aeu4E8fUh9+/uAvUS+A/6/PIBCPoF+QoPAQoNGScKEvQL8g4SAvcEBPUA/fr67hbxB+77GCL8B/3+FvEHCx3s7BsG4vkXE936AwYF8/v6BPIW9vHuHAgI7QQVAvff7v4C/vEB+vAXFese3Pb34vUB/QQCBtkC+BwL/+j944H2/vjzDP33+u8TEPXS/gH96vAKDAT96AcCNggC8QsJENoTBvAQ9Pj0CfriCekE9QoG/gkPFwsA7/v+/hUH//QQ//3oIvr8KvUKFQzs8ukIBPgNBfkE7f0J/fT59OoJ953//xYD/g/i7vf+C+X6+yMiAwoCDf1EI/AG9x0UDPYOGxP2DfYBFv7yDgMLDvEF2hEECQLxACYQHO8ABQj3BRPp

## Metadata
- source: marked
- severity: medium
