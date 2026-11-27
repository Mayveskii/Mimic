# Slot: 3716dfbba7cccf7f
## Domain
security/nuclei/critical

## Invariant
Raisecom Gateway vpn_template_style.php - Remote Command Execution

## Context
tags: raisecom, rce, intrusive, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/other/raisecom-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains(body, "Web user login")'] cond=and
- dsl part=body values=['status_code_1 == 200 && status_code_2 == 200', 'contains(content_type_2, "text/plain")', "contains(body_2, '{{string}}')"] cond=and

## Embedding
8QAL/x/zCRTn9gYOGfYPEgAZ9QIUBwPk+gf29fnOBvX2/h0E6AH6AwoK2gLt+gwBFQkS9PL2DOsT+/kM/Q7DG/4B//7+A/0B8xwOBfQDCvoTBdvoJAcBHBj0BPkQ+Pj8EOnkf/0Q7e8eBQ32/A37+xXsAuwECvgC7/AZ8AD4EyECDBIGD/T5/w71C/TnBvno8RTrCvb+8Bf2+PMKGxQR9AT47i730PMP+Q7n8w7++PYABB4N+ucDHvXz7/YABtfw4vwADAX3E/AaDA4I3f3uDPEG9xoO+Mr69S0aAwYO74b09+/y8QkAAPgjH+7l7QcQ7hQP/vjt6hoQMQoX7xj9D90TCQEY/f/z+wrnHgTsBRf49hD9DwQC9wDyCQwQ+u4g9P77Hu/7KhEGB/zhA+8E9f/99+3/7gcp7/j97vcaD5P6B/n0Ai/e0AILDusE+A0W+QnoARFACAUH+RAR/egHD/0dBRLwBfXpIAH3/vALCCTy+vjp/hUOB+XwFv30HgP3

## Metadata
- source: marked
- severity: critical
