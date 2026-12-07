# Slot: f0f8c8b46ef4c7ec
## Domain
security/nuclei/info

## Invariant
Jitsi phishing Detection

## Context
tags: phishing, jitsi, video, communication, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/jitsi-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Free Video Conferencing Software for Web &amp; Mobile | Jitsi'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"jitsi.org")', '!contains(host,"meet.jit.si")'] cond=or

## Embedding
6/f4AzD3H/0B6QP2AwoTFg70CvwQAgTxABL96/XVAPcLAhMF8/gCEA36/PX/AQkGA/saFPcaDfkdFAgG+hfOCfn/8/f4BREC5xX+BA/38wjsE//g8eT8DBQH8Q0G/v3vC//8cuv/GPgY9OPs/gkE/AL3+ukVIfzq/woh+PL2AyMEEPUJ5gYEEg3s9wAM/Qn5/hIMDPvvBRPcAfzvG/4GDO/pBTUhvfAIBu3xFQz45eT5HgkT+fj5CfT++PYSDuPr7QoV+AICCQIOEAQI2OwW1v4I8AwJ/uHz/hcJBu0C5oHy+gfv3gTwDhEQFOjMDw0G7gUA9gD06Pv5MA8J8QkE/+AIDwMQCvPv//zeA/kD8g0JEvwTHAAG6+sF/wsJ9eob++35Ffj4O/7tBxv53gQK/AcVDfka+wQj7gkEBOcVB6IHIgv38h/a8wcFBv8H/xcY+fcX8wI3C/bx+RYE9vXo+gbzFgIB8Q0CAt8CCf4L/v0D+/EBCSAREPT5A/4CCvz1

## Metadata
- source: marked
- severity: info
