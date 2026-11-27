# Slot: 65fec2813ddf2cdb
## Domain
security/nuclei/info

## Invariant
Chaturbate User Name Information - Detect

## Context
tags: osint, osint-porn, chaturbate, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/chaturbate.yaml

## Actions
- mimic:http_request method=GET paths=['https://chaturbate.com/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=["'s Bio and Free Webcam"] cond=or

## Embedding
8wb+ABb+GwIB9QXfCgwWGQb3+fkZAwIAAAX79PPbBgP++gb6+fwEFxP3+gQAGg8N/w0WA/wNC/cLCfUJ8hHOGOcC+vb1Bw4J5wwNABj+AgrqDRLo9OYUEwkJ9gMPBfPx/xLzf+/98PoZ+enx+QYR/f/p+/0fAgHm/hEn/woHIRoEFwIG8Q4GFBni9OkO/Qjr8wwBBu3+FyHX+uv2KfsADAnw/BsLwOcbDe7+AgMB9vXmF/4C+ur88vX4+fUnAOzn/RoDBwcP9fQnCPQL7/gF9yDr+AH29/L0/g0V+fn36Ib8BQPq2AX9DwsSGtjjDRIU5QYA+AP2/P76LB4AAAAC99oREvX/Ev3q+ADhAAD92w0CEQwMF/j56/T/+AcF9egI8+r5E/MGJPn6+wgB5g33AvslB/kJ9vYf8gf9/OUXAJkDERb++R3h/fgbB/cD/h0E//0bDfFAAgv6AQ8IC+f8APkCEgDs+v3z/d/3D/j9BPYGD/jvDRYG/f7z8/4fEgPm

## Metadata
- source: marked
- severity: info
