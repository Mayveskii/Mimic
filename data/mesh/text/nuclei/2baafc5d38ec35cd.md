# Slot: 2baafc5d38ec35cd
## Domain
security/nuclei/info

## Invariant
Cloudflare Access - Login Panel Detection

## Context
tags: cloudflare, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/cloudflare-access-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Sign in ・ Cloudflare Access'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/X/BigQEAEB8vr9BgYPAewN6vYT+vzt8R764QPN9PT4+hYE7voLBhoH9PwD9RET7voi/AMF/xQM+AQM/iW7IRAHAdcDBAT79R8eGBDuBQQJGvz88fwACAsC9fn7EuLuDwX/f/AR/gQVAf/vDfYO9f3q9vACE/QA9+8h6/YYBiYACfQD/hAMDSDzAAf+BhHz3gnsAenpEirr9wUBGwITBw7t/C3/zwkJ8vfrB/D33uL4CQkL8tzvHxH1+vwS89P65QAB8gHw998wI/oE4QQK3hTu9hIBDNv9DBcH/QX11oP6AAzo9P4LBBASH+7W7gUN7Qb3Efb09wAMSAYM/foG/e4VBe8L/er5BPbUEgUF/gr7EAsEEPb97wftExIO/+AV5NLwFu8EFwIDFAwD7/ESDuAT+/Qq8Q0TAP8F5tglCpMaHhXwAR/19On+FegB/SMXAPEJ/vU+CgP5C/UKAO70FQIKCgny9O//GfL//eAUBBIHDfb3GhQS+vz7/PURGQb4

## Metadata
- source: marked
- severity: info
