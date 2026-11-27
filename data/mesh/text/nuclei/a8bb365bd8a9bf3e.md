# Slot: a8bb365bd8a9bf3e
## Domain
security/nuclei/medium

## Invariant
D-Link DIR850 ET850-1.08TRb03 - Open Redirect

## Context
tags: cve, cve2021, redirect, dlink, router, vkev, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2021/CVE-2021-46379.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/boafrm/formWlanRedirect?redirect-url=http://interact.sh&wlan_id=1']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?:\\/\\/|\\/\\/|\\/\\\\\\\\|\\/\\\\)(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh\\/?(\\/|[^.].*)?$'] cond=or

## Embedding
8N/7ABny9R339xPx/AP8CvsUCQMVAQ7k7wwP6fvPDPDs8v369e4D9hAK/gD0CAAGGfkHAQEGCf0Z/f8SFQnJHA0BAens/e3+9A8OBAH3De0ADPjzBgoDFw/18vAaAd0CKfwLf+EE7P8eAg/2ChAZ/x3oFP0CCPkA+fYS+QACEjEAKf37+QX7/gH7AP3nA+j+BQ/gDgj0EyDz+PEIDv/9DgHl7TcC3AMO/vv7+AH4A/n7AQIU+PrzDgUT4P0MDuPn+AEQ+ewGCeo2Bvwcyvr84vT17wIPAuj18w4LFfUX9ZD/8P779f4JDAsZF/rZ/g8W+PMZAOb5+A74OAUI6gIXA9EH9/sMBv/yDwLoD/Pt/Q8MCAgKDwsAAffx9AsA8OcC/wDqKv//FvoDFP/VDPwBCeYIAeoABf0gAwXj++4KAZsOBw3tFRzh9OgEC/L8/Aoi9f4H/gA0DvT76R0GCvD5EvUVCvr6Cfj9+AgXA/YOABb4BPn0FgoWBfbq8Qv4ExL7

## Metadata
- source: marked
- severity: medium
