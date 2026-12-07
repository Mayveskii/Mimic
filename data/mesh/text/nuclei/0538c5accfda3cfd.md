# Slot: 0538c5accfda3cfd
## Domain
security/nuclei/info

## Invariant
Atlassian Bamboo Login Panel - Detect

## Context
tags: panel, bamboo, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/atlassian-bamboo-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/userlogin!doDefault.action?os_destination=%2Fstart.action']

## Gate
- word part=body values=['<title>Log in as a Bamboo user', 'content="Bamboo', 'atlassian.bamboo.plugins', 'Atlassian Bamboo</a>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5fwG8yf/EvkI9wLyBBYWCfUO+vcC/gnuBBH26f/RAPwA6xAI9u0C8xUMB/4D7RkB8fQY/RoN+BUkAgAUCxfMHQoB/ukXEPz6+xQQEwv7AgfxHAP4+Pr7CgYIAf/+BenoBQ/+e/MR/PcV+Oz7/vQF/f/t9+r/FPr/6fMg3/EPBSIHBPD5BBsJACjs8QXwEBLt5f73Der4Fyft+gL6FQQE/wv1+iQK2AkN/+brEPr07vH+CwsE/OXwEQz97PsG9+L8/QYL8P3r8O4lDfQD6/4F8Qrw/BoLCOwM+RwMAv/x2IH/DBDs8e4K/AgTKwTm9woM5P/wEP32/AcJNggP+v79COgcDOgQ8OsJDfjTBwoH/AP/Dw0BE/H97AHsEBEG+PAJ693uHfwLFwX6EQb/7u8DAuwX/P4l/fcgBRP27uUSF5MfCxvp9gvz8fsBHO4CARcTBPIB9fA/EAL0CvgGAwLyDgMIGgjr/e7rEe35B98MBAIHFfX0EAwQB/Ty9/T6EAjp

## Metadata
- source: marked
- severity: info
