# Slot: 527cac4cc7ae11ed
## Domain
security/nuclei/info

## Invariant
HubPages User Name Information - Detect

## Context
tags: osint, osint-blog, hubpages, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/hubpages.yaml

## Actions
- mimic:http_request method=GET paths=['https://hubpages.com/@{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['name">Followers'] cond=or

## Embedding
7PD5CSn8FQf68AjwFAcSFAIDAPEGEwX39yD26ffgBAIL6xn/AAQOEgn5CRj8GiII9gYYCAAPFQMPFfcE+QrJGuEI6vLq+xD7+xADDQf3Ev3oC/zn+fgUCwsB+fQGAe/vFRTuf/MO9QAm8ef07QAV+P/wAecTDwrw9vwf8wUdEhcDFAIb9AIFDBHs8fwO+wHx4Rn8Du/7DBXn/+L7HP3+DgH6AB/9uvkaB+f3BQL/AP8HFg8F8fLy8P4F5/QXDfD0/QwBAgf8APAaEPIH7PoB8Q3m9wL3+fT1+SAUC/8F64/uBA/l3/wG+xUNDODWBAIL8Pj4CQLp7/4ENBcA8f3z8OcHFvMCD/UFAQPjAv7/7iAEBQv/EO3/7ff4BQ8KAekT9eH0EuX7Kwv4AwkH7xb3+PAvEPcQ6+gR9ggA8/UjBZkPCg3+7xbk/fkTDfn7+ioL9/ARDe5GEfr9Ag8BDe7w+QYJG/z2+wnz89YEEOQH+AYMBfjwEBgKCvjt7vsNFQ7h

## Metadata
- source: marked
- severity: info
