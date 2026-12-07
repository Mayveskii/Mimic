# Slot: 5375eba9beb8ddde
## Domain
security/nuclei/high

## Invariant
IDoc View /html/2word - Arbitrary File Upload

## Context
tags: idoc, rce, instrusive, file-upload, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/idoc/idocview-2word-fileupload.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/html/2word?url={{file}}']

## Gate
- word part=response values=['{{md5(file)}}.docx'] cond=or
- status part=body values=[200] cond=or

## Embedding
5+rq8x/t+f/h7wr4AvEHBvz+9Q4fARD49hT2BezKEeP+CQT++QcFAvf65wb///8DCxD/9woP/vMLDPsPAhXTJQ0Y7wP3CfQC9xcM8wzxAfcF//PxEgX9DyEGCvoLDf0LCB3zf+8MDuQE/AnoBQQFBwrxD+8EEvwA/94X+Q7+GxMJ//sEABYCCBH/Dv0E+vT+Cx3wEgD1+B319PD0DekI7wL37iH22fYTBf3sBhDq8gn+/BMQAfUCEvv87AIGFu4M4/f8+Q8EBOAcDPv9+t78B+rq5vMD/NwE4wwNGvbnBIb46+7n7Qz/AgkbFevn8vkY7Q0K+wX4+QsFNQ8O/gkkC+0Y7u4fCwsCA/3WFe72Cwv3CA0AHAgB6w/xAxIDCPgQ9wnzC+MHKf/1Bvro6fUDChsRB/EY5Psc9ggGCvMN9YnsFA35Bxnf9v7tB/7y7A4U9w72+wI+9f/08yX2CgQEB+8AAhT/BQ3pD+L0BPsPDAv88uoBEx4eCvjvART8Dg/z

## Metadata
- source: marked
- severity: high
