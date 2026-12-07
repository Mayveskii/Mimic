# Slot: 53bbfaafd02cfd27
## Domain
security/nuclei/medium

## Invariant
OpenCATS 0.9.6 - Cross-Site Scripting

## Context
tags: cve2022, cve, xss, opencats, authenticated, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-43014.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<script>alert(document.domain)</script>', 'CATS='] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+D7Aw79/BD5Cwz2BRcM+/YK/wUDBQjp8hUB5/3N8vb9+BIO//gDFBMB7wv89/4E//sR9fgJ/vkSCfUI+xPVIAsF7vL8+vf8+RUMGgTy/+v2/wf2BQsHFh778u4u+eMAGwD3f/oG/AAcAunsCAgFAR3gCPr/+xAUCPf9+QYFBBLzCf8IAf//EgEUEvvz/wXqAgf5FPrzChvtBfUAAAH6DgXx+CgF3P0R+P0AAPvy9vH8BgIP+fbtJwL57f//Bfrp9P8OCf4CCvEpDv0Q5wUK8Qj55v4N/9z+8xUXCOoJ9ZLz+QPw6gP3CQgYFv/g+AgN5P0VB/P38hAJLwwM9/wG/NYLCAUZCxD69v/sGPn6/w4CAhMDFAT27wUG+wn15/EW/wvsH/H2H/8CAwTtAwELAPkEAAAI7wMQ/fv26fwEAaf3CQj1/A/T6gQGB/gNAxEV/wAAAf5ACfr77wIN/u38DAX4BPwFAwHsAP769OsBDhLzAvfr/QAND/j4/gUGDBbx

## Metadata
- source: marked
- severity: medium
