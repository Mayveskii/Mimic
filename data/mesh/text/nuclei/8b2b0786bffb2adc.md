# Slot: 8b2b0786bffb2adc
## Domain
security/nuclei/info

## Invariant
Detect Graylog REST API

## Context
tags: tech, graylog, discovery
cwe: 
provenance: nuclei-templates/http/technologies/graylog-api-browser.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/api-browser/']

## Gate
- word part=body values=['Graylog', 'REST API browser', 'swagger'] cond=and
- status part=body values=[200] cond=or

## Embedding
1gLuAB7zAQL09fz18xL9Cf4O9egODRTv8xj2+ALZ+OL++xsB7OnvDA/57AbuAQgL5wAQ9v0OERcmEQgMChvOCwMJ6PPzBRD+ARwKER7yEPnvFPb7Df7kFCH89/H7AeroAAIBf/sH9/kN++zuC/kSAwnu6+oHKQH69/Ep5esRByn4GfcA9fz+GBLr/AL1BfX22w76DOnpCxvv/fgDEAIGGQzvCCn/0gMSBvsDFwTj8vj5Dg4G+N32DQoD9usKBvDp/vkE+gT0BvIlFPYR6AQJ3hn7DfsQAu8CEgkUGe7l3Ijn8wXx3PH7Ag4gGurCBAkVAgEIAvLu7BgKPxAM7fMBAOAOGvkWC/jyFvXlCvH17xX9CBT4GO/49f8E/AT99vwW5e7qHu4XIQH7DRcB8QoMBPQlDOAb9AghABsABtccBKYHBRv5ABHw8/wQCPX69BoQ8/4C+/o+EgsO/AkIE/7tCvv4FwHk+wT3GePtDevv/QD/Dff5ERQdF/rt+/QH/Rr1

## Metadata
- source: marked
- severity: info
