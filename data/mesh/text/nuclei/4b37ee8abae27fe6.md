# Slot: 4b37ee8abae27fe6
## Domain
security/nuclei/info

## Invariant
Tunefind User Name Information - Detect

## Context
tags: osint, osint-music, tunefind, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/tunefind.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.tunefind.com/user/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Achievements'] cond=or

## Embedding
6egE8CDzEf8H8An1Ef8YHQkN+vL9Hvn0/iT7+fvZ+gEG9RP39wcEESP9+Qj/IQUG/SIIBv8gD/gSEv4N8QfDFOkD/+XmFA0D+RUBARLrAwfyBwLXAfL3FRID5fkEAu7vDRTvfwH97wwT+Oj6BQAc+Qjo//gHAhrv9v0lBBIRFBH/JwP57Qv/FBjh9/YJ9ALr7hbzA/X+/wni9usRMfX6FP/n+Bz8yuIfDfbv+/0BAvjwFAoD+/ED7f4M6usYBOTs9wf09g0FC/IXDQoK7wX25A/y/Qf7CO7w8h4TCPvy1oPx/BDg3wkDAwwDFeHQDP4L7g4L//3o8AD0MhsJ8wL/8eoDDfYJB+z5AQ7mBvv+6BACEBsCGgTv3xIABBoK/u766uH7EegNHwnzEgX74g0I/gUbBO8cCAAS9QUJAewMD4cKGA7x+CDn5vERA/MC+zEe/vkIBxJLEQDsABgVDer5BPP7HgX0+gP0+9//BukMAP4KCvjzChIH+gcL7PEGCAjr

## Metadata
- source: marked
- severity: info
