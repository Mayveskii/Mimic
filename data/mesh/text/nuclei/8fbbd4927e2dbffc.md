# Slot: 8fbbd4927e2dbffc
## Domain
security/nuclei/medium

## Invariant
Jorani v1.0.3-2014-2023 Benjamin BALET - Cross-Site Scripting

## Context
tags: packetstorm, jorani, benjamin, xss, vuln
cwe: CWE-80
provenance: nuclei-templates/http/vulnerabilities/jorani/jorani-benjamin-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<script>alert(document.domain)</script>', '_jorani'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6+0EBQz1BBTvBwb3DhMC/foKABAH/BTw9gwAAfbHA/Tz+AIMBQEAEQ4I9gLz+wMO+gEEA/gJB/sLEvcI9QTbCw4GAwD/CAMUBQ76Cg30/fr0ARPvBgD7FBP+/gITAuz3DPjqf/X0AQEV/O7t9Q3/BhfuDeUHCgAcBgsSAw0K9Bf/DwIH/gTwDAD49ALz+/zy/Qj3CgX57gvz7fwEBgP4/vf+9iQH2wQSD/Py/AL69+oFBgQW9Pj2FPsB+P8GAO38/gH1+fj+/+UfGAIJ8/wE8wcD+QD8/PUD/BIR/+gO6Zf8APr2+gfyAwoaEP/iAAn9/fcG+fTw8vf5LRQJ/xADDN8DDQsLCwT3+wHiFez48gkEBQgCAwYD8wwHBAUR+vkF+QLtC/X3G//7AQgD+v4ECP8TAPAMBAMYBO/88wYXCa0HCwz0+A3r5QYFBwf9+xIL/+8O9/o4/wQM9BL++uf++vv0CPz1A/X4BvECAPsKAwT9+AT+CAIS/Oj4AxP0EQP0

## Metadata
- source: marked
- severity: medium
