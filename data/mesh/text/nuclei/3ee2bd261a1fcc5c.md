# Slot: 3ee2bd261a1fcc5c
## Domain
security/nuclei/info

## Invariant
XNAT Login Panel - Detect

## Context
tags: xnat, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/xnat-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/app/template/Login.vm']

## Gate
- word part=body values=['<title>XNAT</title>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7A0GABkIDf709/r6AxoK/uYM/fgDBR7vAhz97QPQ9Pf+8w4C8fkJAwkJ9f0F/RH9+f0b/RUR+xUE+PcU8g/QHg7/8fHzCwb39RINDhDrC/j9DvbzBf/7Cwb3/P36+u7mFAD6fwYP+gIH+uz0+PoNBQze/e79CPwK+PEY7f8U/RbuDfoBDh8MDh35+/z5/Q3o3vz1Cf7yCyjs8AT9EfoADBLyBykP5QQO9/LsDO/08fL+AhEL/OXuIw797/sM+tz47xAM+QH0+eQqDv4b6Pj+7hXv7hMPBuAC/hoZC/X14Ir7BArw6gD6/wUTKAzj9wcW5gj8/fb3+wIHMxYI+/gBA+8OCeQc+PcC+vnaHPr6BgnyEBX+Evb87ATvEgQN5+4O+eb0Ee7/HAr3BgP9+vkSBukb/u8r/ggYC/oF8eoVBJ4PCRzw9w3x9PUAC/gJ9iIb+/cIA/tCDA4E9QMICP/3BvYDFQTkA/PsF+n2Ad//C/wC/wLoDxINBPXt+PsRGQfx

## Metadata
- source: marked
- severity: info
