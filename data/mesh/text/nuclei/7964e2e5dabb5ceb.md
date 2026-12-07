# Slot: 7964e2e5dabb5ceb
## Domain
security/nuclei/high

## Invariant
Wanhu OA TeleConferenceService Interface - XML External Entity Injection

## Context
tags: wanhu, oa, xxe, vuln
cwe: CWE-611
provenance: nuclei-templates/http/vulnerabilities/wanhu/wanhu-teleconferenceservice-xxe.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- word part=body values=['<response>', '<retcode>'] cond=and
- word part=header values=['text/xml'] cond=or

## Embedding
7PbwABL2DQn99gfxHfMTEv3/B/kw+PwA+hP47v7V7gL6EfQL+O0PCQkL+fn77wUN8gEJAfkiBvIYCv0HCAvZKQDrAv4LAvsEARcQEAQA8wDrCwj8+ALxBhYT7fMT8Pr1AwHkf+4DAPQcAfbbDhf+7vbmBfQOBvPpBPn+9wb/DAn1FP8B4wIICRfqCPkG7gPz8hgBAQT/CDPfEwIWFwsO/Qfo8yv7wOgQAPb9DQH7/wD8BPwV7PkEDQj//AAH8ucGAw4MAPoD/eorIPIM8vX+/QkF6wIRFuwLCBAZ+/sD/IL28PLk6w39/fIUHPfo8PwT+AEV+gLwCgkMJ//76w0O/+oGAgIdD/H3DQXWG+75+wj08gARGgT18/X69gkH+9UD9gn8E/v0Kun98gvx7fwRAP4WDesJCgwc+fnx7Acd+JsHARfyB/7n7/cHBRHy9g8W7wD/AP46FAj1/A75+vsADwwP8vz1+hPvC/X/AwLtAfwDCPEFCwoQEP/t/ggQ/PwC

## Metadata
- source: marked
- severity: high
