# Slot: 936a18aceadeb0be
## Domain
security/nuclei/low

## Invariant
Xymon - Exposure

## Context
tags: xymon, exposure, monitoring, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/xymon-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/xymon/', '{{BaseURL}}/xymon-se/xymon/']

## Gate
- word part=body values=['Xymon', 'xymon-se', 'xymon-cgi'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9AoOECnvAQfx9P/pCAUFF/YD+vsD9xTu/hb97wXT+/L2/fsB9fUCHQAL9fj1DAv0/w0a/gMM7gEU9PL79hXQHg0L/O39Fwv87RYa+hn1/P8DG/D5+vgGCwwC8fQBB/D4HPoMf+wX8w8L+Pjw/PgT+g7zC+gRBgACCAMh+PwRCQ/0/AHuDxkDAxvwAQT/BAfh5xsDEPXo/CLu9vwGDwEFCAz08zUE4QAVBfj5FPH48/Pz+BIBANrwGQXu8AENB+/6+A4BDgv58ekcBv4S9foI5g/69wT6Cur6/gobCPPq6oX48B/l7v4CEQkbIP7P7gMH5QP7/vXs7AP+PBzy9/nxAur2Du4Y9vT6APnqEvb4CQLrCA8EDvn34APoBg4W//QM+vvpDfL9LA3s/Ano/PUEC/IUFfYg9/4X+fX47OEX/Z4aGQrk+Bru/AcKGPkD+hsQ+u4SCPk+DQoA8xn6CPgE+PbvF/v3B/z8Ff3+EPENAP76AgXzDg0F+voJBwAA/w4D

## Metadata
- source: marked
- severity: low
