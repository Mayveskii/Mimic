# Slot: ad58fe30fd4e4c0f
## Domain
security/nuclei/info

## Invariant
Apache Shiro Default Page

## Context
tags: tech, apache, shiro, discovery
cwe: 
provenance: nuclei-templates/http/technologies/default-apache-shiro.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Apache Shiro Quickstart</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6fEJ/B727RP77A0AAxUMF/4QDf4fCg/yBBX97gDRCPQKDQsH+vQBEAb98BUBCRAMD/sQDAT+GAYg+wD69BPEFgAD8wroB/cF9h0OBQz4A/v/BPTt9fcIEQ4B7eQBCOj6BwMGf+oNCgEV+e7vDgIZARfk++IBDg347AIi+/0BAioMBe4E+Pr7GgviAwf7Aun30Qf8/PcK7Rvq/QADBPnwB/wF6zMGzvUcBf/oDwjz/vgNEAQFEPXoFQP/7PT7AOP9/voUAgkE/u4nHuUI9fsD7foJ7gIBCtz1BhMKEwb34I/57Prw4fIHCRAiD+/Q4/sV7u4DFu/u7woJLBYL7QoA69sJEAADEvYL9vXtDOb6/RIO7wrqGwAB7fgH/gkPAe4c6/D9EeUJFiYD+gn64g4CBOUmBe8r8+caCwcD/fEi+aMOIwLw/x3i/gQEF/sEBRcRCPP1CvI4BP/78hj0D/75Cvn8DfDn/QHn/dn8EOQCA/8GD//zHxIVFfLv7AsGDRbz

## Metadata
- source: marked
- severity: info
