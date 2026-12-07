# Slot: cb59f7bbd25c2be9
## Domain
security/nuclei/info

## Invariant
Memrise User Name Information - Detect

## Context
tags: osint, osint-hobby, memrise, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/memrise.yaml

## Actions
- mimic:http_request method=GET paths=['https://app.memrise.com/user/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['followers'] cond=or

## Embedding
4vz//SPxDwn68v3lCgUWCgEE/ekEFgb/Ahj8Af/X/QQH+hT39gAGDg/++hEDFw7++gwbBfkTDf0LDPb+/A3KD+7//uPzCBoJ+BX6BBXuDAHpCgHd/fcCFxIB9/X9C/f7Ewzqf/gL5/wQ/+f0++4G/QAAAvQS/gX+/Psg+fwGDxkFBgMQ7vsHCBfnAfgFBgHy6A70D/zuAxrs/O8ELv8ADfv5+SMEzfQeGeX2BwoB/vf5BgoA+e/++f8L6PQaAe7//Af59hIFAvASFgIM9gH+7Qzt+/z7++z1/AsKAwL955T9/wfe5gf+BgESA9zaBf8H7wED+wH0//f9MRbzAv8D9esBB+kEDPr3+QnrAvj47RP6ChUPDPru3Pr7AhUA+ugJ6eT0EecFJwX1EAUA8QMG+f0XCPgT/gATAQsKAvkR/pMPGBQD8xvl/fUM//gK/iAQAf0EBAg/BwH5AhANDvj8B/wRIwPw/wj5A9L3Ee0KB/0B/PvtDQwLBPr2/P4NDAPp

## Metadata
- source: marked
- severity: info
