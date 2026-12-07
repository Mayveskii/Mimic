# Slot: fa8bd3ec1c32da59
## Domain
security/nuclei/info

## Invariant
Westpac phishing Detection

## Context
tags: phishing, westpac, bank, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/westpac-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['From to-do to done, it takes a little Westpac. Westpac offers a range of smart solutions to support your personal, business and corporate banking needs.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"westpac.com.au")'] cond=or

## Embedding
9fHtCC/xD/78+/31BgQUDQH3/PwGAgX3BxT57u/YCvAKACIJAPYAEhIE//zxAwUS+wkVDfMgF/0RFQL/AA3OCAUU+vH4/hH49BkCDAj9/BLtEfvj8eruEA73+v8JA/n0CPn6cPgFEfQf8+XsAv0O8hbs6vMGGvLw9fIgBuoCAh8GGvf+8/cACgjsEf4FCP3z9QQODfTx/hfs8fcAHwoHA/bzCy4HzQMEDfT8HPwF7eMEGRIG6Pzq+fkD8fscEefv3/4a+A0BB/0JG/n/4P8K2wgE/hD+/u7q/xIDCPf984H7+gDy2/r6ABANFu/dBR0C6gcG8QH08vX+NRX/+AD1BeANCwgOA/X3+gHlAwL+9A8HGwQHGAH69e/6BRgC/O0N99v4Fuj5MAvtCgcG4P8F+/cZBP4eCAYo8wr29uYNDKsPHhH29h7a9PQKEf78/wkQ8PwL8/84FfXxBRET+AP9+Ar/G/wQ9voAB+j/Bu0D+BEGEOj8BxENAfX/AgUGBPH4

## Metadata
- source: marked
- severity: info
