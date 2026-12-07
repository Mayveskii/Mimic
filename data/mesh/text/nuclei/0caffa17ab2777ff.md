# Slot: 0caffa17ab2777ff
## Domain
security/nuclei/high

## Invariant
Zimbra Collaboration Suite - Memcached Command Injection

## Context
tags: cve, cve2022, zimbra, injection, passive, vuln, kev, vkev
cwe: 
provenance: nuclei-templates/http/cves/2022/CVE-2022-27924.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/js/zimbraMail/share/model/ZmSettings.js']

## Gate
- word part=body values=['Zimbra Collaboration Suite Web Client'] cond=or
- word part=header values=['application/x-javascript'] cond=or
- word part=version values=['8.8.15', '9.0'] cond=or
- status part=body values=[200] cond=or

## Embedding
8Pz18QfoCwnyBhTqGvUJCPr98/73CA70+gcHBQrFCvP+/e8A7f/2EhsR5wL19P/3CAMK+/0W/vcF9fAM/wrUDRP8CeAABQIJ/BAIBAz9A/jv6gHtChcFDRH57/8cAN0LHQLnf/b74OkIC/fnEAUF+wfs9f8ND/fwDvIZBhP9/h0G//oT/wn/CgTvDPP5Cf3s9xDz/PDs+hn0FQgECgkBFe/09DIC4fMVCfP9+Av8AfftF/8H/BTwEQgC7QQA/O/38RAG/PcCA94ZGO4d9PP0AAwK+QkQ+u3/7BEOC/wH+5UPA/L3+hT//PMNCOHd/wYO4/b9BvQACBUGKQkCBAUU/+MFBwYTDgf69/7hHvr1/wnmAxD0AQT/8/r/8xP58Nr/9gb7GewCIvkCFAn9BvsJ8f4EBgAN/QgO5ggACPka+60MCA7+CRjd3v4ABPoHCBoh8Qrr+gk5BfP2+xAVBPoAGwb7BPUGAfnmEPz//gD/6wMGEfn6Bg4ME+3xEAkDEAD5

## Metadata
- source: marked
- severity: high
