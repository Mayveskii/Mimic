# Slot: bfd238bc4f37accd
## Domain
security/nuclei/medium

## Invariant
McAfee Network Data Loss Prevention 9.3.x - Cross-Site Scripting

## Context
tags: cve, cve2017, mcafee, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2017/CVE-2017-4011.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=["var ua='Mozilla/5.0 (Windows NT 6.1; WOW64; rv:40.0) Gecko/20100101 Firefox/40.1';alert(/XSS/);//"] cond=or
- word part=header values=['text/html'] cond=or

## Embedding
5fL0AhoG+Ab9EBLzGf4I+fQMCfcMDQLp9RAT3vbGAuD49g4C/QQBGhcF/gb18w72EfoV+f0aEgMaCfcG/wnFEg4I+/fpBfPw+ioIFBvl9Pb0Cv4EAQEGEhjy7PQd+druFgH0f/P88v4a+QHjBAwHDiTjAvX+EwQREQUfARgN9R/3Ff/4+AYFDv8AEOv9CQTq+hv5D/3jDh7tAN4PBv7u/Q/u+zgH0f0a/v7z+v7i8vgBEgwI+PPnIQkA6gwJCPTm9gcEB/cHCeYqEQIH2QX+7//6/QAK+Of8/i4QDPcH9YXo+fzy6gTy+xEeIOnM8QMc3PIL//v48wcNKwAR6/wJCt0H/fsQ9f7uARHkD+n1+QP7BA8AEQ//8gT59Rnv6OQi/ALtEf7sLfbzCQPlAOcIFAAHBA0e9xAg+vTl9O8Q+533ERLp+w/b9BUCEw4I+BMa7wAS//85D/385hkK/f7yGhcQBQn3EvP//uj9De0M6xDu+Qr4/BEUDO3w/Qv4CA7r

## Metadata
- source: marked
- severity: medium
