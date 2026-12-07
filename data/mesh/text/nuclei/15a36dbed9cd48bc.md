# Slot: 15a36dbed9cd48bc
## Domain
security/nuclei/info

## Invariant
Wimkin-PublicProfile User Name Information - Detect

## Context
tags: osint, osint-political, wimkin-publicprofile, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/wimkin-publicprofile.yaml

## Actions
- mimic:http_request method=GET paths=['https://wimkin.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['is on WIMKIN'] cond=or

## Embedding
4/r67RYCHgXz9gT5EwoKEQUA9/oLBwT0/hz2+gDREvsC9x/v8QEDCwj9AhoVEAkG+f4WCO0kF/EWDAIN/BPFF/0NBOnx/fwf8xMCCAgGCAjqHvzj+O8GDAcE8fsO/wD0FA/2f+MA8vsX7N/9/P0X7AfzH+gQAPsD+f4bCAgXHQcJGvUL9PkG9Qjl//sJ9P307BfnAPUFAyPm7wEBKQ3/EwX6BRb22P4OCu3sAwz+9f0ACQwB+OgC5QET5+0PBuj//fPw+Q4EDfsSD/8B/AD27RLs8gP2Auv5/w4YA/MJ4IsC8gPd2/sF7xQXB+D7Dw4G7AUI9/PpBfcAKhn8+QXx8doMGPMTBfsH+gvsFAEL9gcCCxMFCP308fkCBQj6A/QK798EE/j4IwH8DQoT9/37CxAQ/gAK//oU/wgB/xAXBpUEFBD+8hTn7O4HD/j88hITBO0H9/Q6BwL9/xgVC/r1+/kSEwn28gz199PvAOn/BP369PjpCRgFDAH56/gCFAPv

## Metadata
- source: marked
- severity: info
