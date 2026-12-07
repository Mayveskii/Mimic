# Slot: b4fbdd91b9f2ce75
## Domain
security/nuclei/info

## Invariant
Hack5 Cloud C2 - Detect

## Context
tags: c2, ir, osint, hack5c2, panel, vuln
cwe: 
provenance: nuclei-templates/http/exposed-panels/c2/hack5-cloud-c2.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Hak5 Cloud C²</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/n5+Rr8FA7y+hDmCwX7BPMT9/YD+Ar38Q305/rHAwDz/Az18AP8ARb46wMGBAwFBAUaA+8DCfwSExQP+xXNExMQ/dL8BPYG9B8LD/jyAAHyFu/9+fwHDhUK9/YHAu7tE/Xwf+f68/Yc8f7zEP74/gbX+/sOBe709/IXAgEDDBcSDwUGCAMHCxvzBfYFDCPqBwHtEOzkDCn5C/gCE/8BBQD08yzvywYR/vL4/QL1AOvxFQ0F9esCHAnx6vkM/uD++RD+9fn4/OcsEgT97eT77Rf4AQf2/O3+AxcJAvz+35P69/zr/Af+/f0RIu/kCAIT7wIPCu3w+wQBOQ0UBvgDDO4XEPwI+wkB+vXQDgsF9hj6Bg8IF/4E7f36AhMU9egO8ezlGu3+Kff6Fw8A8gQECP8JCPoQ+RAf/w32++0eAZ8PHg/0+R3d8PIKB/r/+h0a6PAG+QZBAQL7+Q8F/gLz/QD7CQ76AgXp++T8/+36CB4LCfj7/xgQ9AD+Av3+FgTv

## Metadata
- source: marked
- severity: info
