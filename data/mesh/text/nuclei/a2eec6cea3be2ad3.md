# Slot: a2eec6cea3be2ad3
## Domain
security/nuclei/info

## Invariant
HackerOne User Name Information - Detect

## Context
tags: osint, osint-tech, hackerone, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/hackerone.yaml

## Actions
- mimic:http_request method=GET paths=['https://hackerone.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['profile that highlights'] cond=or

## Embedding
5AP8+Cz2IwP28QHzDQcSFAD7/fgDCw3zAhv69/na9/wI/xLz8gcLCxb++REAGwIJAgkeBO8YFPYKFQEC9xXRE/z98+Xu/xcA8RL9BQnw/wDwDwLz8fABHQ0P9wkSBvXtERLgf/QD6/gZAePtBf8N+/3qBPcSBQTs/w8cAP0PERP6HAMQ7QkBFQ7r9/QK/A7y+f/5EPTvBSLr/OIHJ/P+CPn1Ah8RyPQgFOXyDAH1+/r7CwQG8vT5+gIJ8fEYEOMB+w7/+wIJ//EmDAkL7QYK6A3t+gr9/+/y8hYRB/b75I329Qng4APzBAMLHeHX/gwM6QL/8gHvAPQFMBcA+vkD/uwFBf0PBv4C9QriCfb58hAFECUPGv/56v/9AgkH5uUL7eb1FecDLQP0BwkD4gcE/Pgh/u4Q//gbAAP7AO0Q+5cFGhz69RffAfMTBQYH9RsS7/sIC/xC/wQC/x0DCfT79Qb7IQb49wjm7dL8D+f+/gIFBwH0AQ8CBgb48+4REwLj

## Metadata
- source: marked
- severity: info
