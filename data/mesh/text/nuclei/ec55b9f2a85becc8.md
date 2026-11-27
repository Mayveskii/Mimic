# Slot: ec55b9f2a85becc8
## Domain
security/nuclei/medium

## Invariant
Car Rental Management System 1.0 - Cross-Site Scripting

## Context
tags: xss, cms, authenticated, edb, intrusive, vuln
cwe: CWE-80
provenance: nuclei-templates/http/vulnerabilities/other/carrental-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<p>Name: <b></script><script>alert(document.domain)</script></b>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9PUBCQwGAPv4CQkDBQwQ+/wSDvoR/frt8A0C+PLRAO0M9w0C8gIQCgoO+QP+8gEL/wMcBPoPBf4PAvgJ/wnZHwUN+PME/Qb46icLEQT88fjy9/j/+fb9BgcI9vscBO70DALzfwEVAvgO+vPv+g8D8hbnA+4BFhILCf8NAAj+AQv2CgAM/Q33BPwADPj7+wLxAwT4CfLw/xL57PUKEQEF9wP49y0M1PwT9AHy/fP3+PUEFP0M+fjtGv3+7f4AAAH66v8CEPb5BugfEQQD7Pn/+//99wX7+/XyABYRAusP9JDs7gHy7gvyAQMaBfP4Afj95AAL/fX++gcFKgQJBPwGFOUE8wAUEAX1/PvjAgTyCAIBChD/CgUH8wcFBQ0B+ugK7vbsEfvyLAT6AQX1AuoJAQAQ/wwa9gsU/gfq8PMZ86z//Q3z9Pzk8QANEP0IAg0V9gYJBf89GQcM9gwDBPb9BQX3Awj7Cv7rBfn3//QP+x/7+f7s9hwF+vAB/gAEGPr6

## Metadata
- source: marked
- severity: medium
