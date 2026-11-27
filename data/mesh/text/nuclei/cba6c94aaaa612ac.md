# Slot: cba6c94aaaa612ac
## Domain
security/nuclei/high

## Invariant
XStream 1.4.18 - Arbitrary Code Execution

## Context
tags: cve2021, cve, xstream, deserialization, rce, xstream_project, vuln
cwe: CWE-434
provenance: nuclei-templates/http/cves/2021/CVE-2021-39146.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- word part=body values=['timestamp', 'com.thoughtworks.xstream'] cond=or
- word part=header values=['application/json'] cond=or
- status part=body values=[500] cond=or

## Embedding
8PD/+Rjf9RD4Bg378fkABgQQ9fkSA/ze8AkI6vq/CfIO9gL/8Pj1FQUP7Qbw+OcDBgv7/gP/+ukLAvEA+PfYIwYT/QYGEvv8AB0YCQTpCvz25vX+BhwAFxv9+vMfAO8OIfj/f/H/8AkbCOTrEPMNCRfcDPz4/e4MDf8M/BD+Bh71BxAQ6wMGCwjzCu/8DPTq/BT3DAf2BRbgAPoLDwPz/v75BjPz4v4TCPXv+hDqAgP9DQQdA/oEDwz28wcODef+/wUQAA74Du4rEAIP+OP47+oD6foB/dUI8A4NAuzv/ogE8+3k7v/4+AcMFfTaA/8P9PAOAfz3AwIBMwQaAP0SF9f/BgAkEQX4BwXmCu/s/wEG+QQDFAfw7goKChgI8gEZBRPpG+f6KQjyAxbk/BUDDQoJ9QET6gYQ+fnz6/IN7Zb1DgPr9Rjg4hf4AwPvBg8i7gn3Bwo+Cgb96h4ICvQIEPz99hb9D//zAvb0+wYI/ADzAw/5/hcMAPXyART7CRHy

## Metadata
- source: marked
- severity: high
