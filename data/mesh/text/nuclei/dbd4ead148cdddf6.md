# Slot: dbd4ead148cdddf6
## Domain
security/nuclei/info

## Invariant
AzuraCast - Detect

## Context
tags: azuracast, tech, detect
cwe: 
provenance: nuclei-templates/http/technologies/azuracast-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Log In - AzuraCast</title>', 'href="https://azuracast.com/"'] cond=and
- status part=body values=[200] cond=or

## Embedding
5/35ACTzCw7x6gb7+g8KDQMWC+0SCRH7/Q7/7AvR99399Qb93fPtAxIF6vbvCxEJ/g0WBAUN/PkbFBIF/h/GDf4T/AD7Bg0A7BwKAxT08vbs+u39Af4IFQYA7f4TCuz2EgT8f/oGAhAP9tnfAv4RAAbx9/QLJAT3/Pwb6wL9CRoIIAH69BEGER3iAQz7+PL27hPyEfzzAxnYBfsGEw39DPDyBCMM3ewIEPPvFQn16fP3Cw4QDPL6Ef4B6e0HCfrz7g8L9QgG9uwXCPER4vf/5Qr0BAL/DM/9/hgSB+zu6ov6/Aju8Pr0CQwNG+vR9fYL++kF/Pj68hYNMQ3+/gL+/eQICfwPAPX0//3hG/7pBQ73DBjvCPry7vYKAhsXB/MG6vDvFPL/HQ73ABIF7woHBf0RD/0j+AIVCRL/+fYU7ZkSIBXi6hHo7wL7BfkNBR8l/u4BAP5ACwn9/Af9/ur+BPz8G/sN8AAAEOv+BfL9/QMIAAP98xAMA/fyAgIF/yH1

## Metadata
- source: marked
- severity: info
