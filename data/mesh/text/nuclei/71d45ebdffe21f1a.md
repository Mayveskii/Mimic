# Slot: 71d45ebdffe21f1a
## Domain
security/nuclei/medium

## Invariant
CirCarLife <4.3 - Improper Authentication

## Context
tags: cve, cve2018, scada, plc, iot, disclosure, edb, circarlife, circontrol, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2018/CVE-2018-16670.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/services/user/values.xml?var=STATUS']

## Gate
- word part=header values=['CirCarLife Scada'] cond=or
- word part=body values=['<values><variable><id>', 'Reader.STATUS'] cond=and

## Embedding
9+H6Aw/jBfzy/Avt/vsFC/v5DBUOAgz69AsK8fbR/Pv+Bwz+9QoGCQH/9AEI+/4K/wEDCv0hBv0a/w8FCBnSCv0B9PT2Bv70+AcMEwQA9P35BgL6Dfn5CRr/9e0cAe38EgXnf/YR7wQZ+vLuBAIHCBLfBQ0WA/4F+AAZAgMAChT8DPkdAwv/EvH9Eu/38Pj4Axv+Dvv9/wr5AP37DRXzBQL/9CQP2PcU+fr59/31+AD8EvwL9/PyDAMH+wT6BOwA+wEG9QD5COsiDQ0L7QEH7ggA9gv6AfEC8xUQA/EU75QF7/rw+vbv+fgQFfLn7BYU//r/8vn0/QgGJwsH8v4N/eIX9PcDAv/x/fTwBvX6DQMAAg0DGBTy7/0BBBcD8wEMCvvvEOwAMPv9AQbrAQb3Av4NBwUO9AcgBgAB7+4T8aHyCwwA8/rc5/n2Cvb7/gcJ+QYE8gU1D+QB9hoFCub2EhMOB/zvCPXvEQb/De8MBB35AvvnAgsaC/L2BPr6+Ab9

## Metadata
- source: marked
- severity: medium
