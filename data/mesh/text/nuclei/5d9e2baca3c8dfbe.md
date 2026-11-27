# Slot: 5d9e2baca3c8dfbe
## Domain
security/nuclei/medium

## Invariant
Hongdian H8922 3.0.5 Devices - Local File Inclusion

## Context
tags: cve2021, cve, hongdian, traversal, vkev, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2021/CVE-2021-28149.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['application/octet-stream'] cond=or
- regex part=body values=['root:.*:0:0:', 'sshd:[x*]', 'root:[$]'] cond=or
- status part=body values=[200] cond=or

## Embedding
7eYE7xbo/Af3CgnuHQID/P4AB/kF+g7m+AsI/AjE8PrrCwX58/0JDAkRBf3z+wf+B/kQ9gIC+v4NCvIRDRvRDAYJA+X/BfPyDycS+gb77vH5BPUFAwj3IQb4+PQOBOf2HfD4f+oB7fwMD+7p/gIPA//yB/ACBPwD+wQb8/UFEREAEvEL+fcDAPbhG/XyBP70/A7vFgf0BRXhDPsBCQvqEwz38jH75AQeDP34AQkCCP3rDe8M8QbyBAHy+QAB+/ECA/sOBvn6BN40EAwQ4Pvt4gHuBf8OBfIE+xUV+AAF6JTy8f/28PoL+foRF/XsBP4fAv4SBfbZ/QUPLvwK6AgWAuAN/fEPBQ/7CADpFvX7AxP7AhT3FQr49QD5BAT/+gMSAwcAIAH7EPkB/hb9BfcKAfb7BPgHAgQa+ff8/esB/5/5FA35BgTw6QvyBwP5AwkbChTs+fs//vD0Bw/+A+4GDRgDDQED/vf0Ce4D/e8A/wjxDwb5DAwREOnxAyb5Cgj4

## Metadata
- source: marked
- severity: medium
