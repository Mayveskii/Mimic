# Slot: 6a4abcce52b55f3d
## Domain
security/nuclei/info

## Invariant
BIGO Live User Name Information - Detect

## Context
tags: osint, osint-gaming, bigo-live, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/bigo-live.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.bigo.tv/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['userInfo:{nickName'] cond=or

## Embedding
4vwE+zH8GvcA7//yDgQJFwL++/8IFgcC+hH5/AHX9vwN+AQC/wb6EhsGBw8CHA4D/xYSA/YbEfcTEAAG+Q7FFeYI9ujkEQsB+hgB+xD3EA30BwPg5ez5Eg4E9/kUBwD5EQrtdwEI7Q8a9uzvAAP+/vz1/+4T9wP6AwAhCA0UHiAAIgEH4QsADyPzAPcUARro7gkDCvf8AhPY9dv6LgT4APv7BRn9xPMcFun2+fr3//r0CggC9Oj7+PPy8fQRDPbz+QQC9/v2DfwgD/T/7QD78Ajq/wT5DOr6/A0LCAL+5YH88Qvh5AUBExEUBd/gBBQB7Qv99/fy7f0DNQ8I8g0E+d0ZHPoHCfL5/gbgEQAM/AQAEA8PDvj25v3/BhIP8+gO8Ov7Gd0FFPjyGAEP1RAGCvQYDQYV/PwP/goD9uULEIwKIhPy8RDn9vMKCv0I6yL+BPoICeo9AfwL9xQEAeX7/PECGQXx8BXz9NgAC+4MBP38+fHuBwwHCQ/9/PwKFP/f

## Metadata
- source: marked
- severity: info
