# Slot: 3cec17df03e97aad
## Domain
security/nuclei/info

## Invariant
gonic - Detect

## Context
tags: gonic, tech, detect
cwe: 
provenance: nuclei-templates/http/technologies/gonic-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>gonic</title>', '/admin/static/gonic.png'] cond=and
- status part=body values=[200] cond=or

## Embedding
7PsDCiPvDhLt8BHw/woHAQIEAPYJCA/0+Rr65/zT+vsDBwoK894FDwX88P0BIxgB9A8dEQIG/AEgGQr9+xrVDPsE+f/2ChP/6yMHAw7z8vcCBfnw7f/lGhP85/0TD+TwCwAJf+X5/g0cANvrCPsYAgzpBu0HCgr7/PQe8//++yP9GP8D7AUFCxrqBfz3A/Xz7gX3FAP3AC7x+gIMFvv3Bfb1+y0V1wEUCO7xHRDz6e/3AwYPAPgAEwgG8O4HFuz8AwcU+AD9CvchA/YQ4QAQ4wf2+PYUCsz+/BEUDff76YH29A7r4u/0/ggQFvPJ+RIF7QMFAPnh7xQINQoI/PUAAPMLDf4TAgDu+gXtH/Tr/xIDFBD4Bv7w3/b8+QsK9fAe4/3uG/ARJgf3EBT2+gz8CP4C/fkZ+Psd/RQD//EW85UUHhbu+hPZ8gX+AuwG9Akc//b7CgBOBf0A+QL/FPsQ+QH6HfP+5AD3EuLpDOP1/PgKDPvq9wUPCuz3APcGDBr2

## Metadata
- source: marked
- severity: info
