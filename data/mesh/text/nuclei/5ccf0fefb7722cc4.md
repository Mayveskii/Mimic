# Slot: 5ccf0fefb7722cc4
## Domain
security/nuclei/info

## Invariant
Quitter.pl User Name Information - Detect

## Context
tags: osint, osint-social, quitterpl, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/quitterpl.yaml

## Actions
- mimic:http_request method=GET paths=['https://quitter.pl/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['@quitter.pl'] cond=or

## Embedding
6P4D8yjzGgcE+AD1/w0NDvUJ/ej/AQX8BR777v/eB/z/+Rj69BH+DQv4/Az9EQkA+Q4Z+/8aC/oVCfwE/BDNFPH79PD9ChQH9xD7+QH1CgX2EgTl7vUHDggG8wwYDO77FBnsf+oB9PgU9O/u//kH+wDwC/MWCf//9gIcBwoRFRHxHQ4Q8BH5ChH17ekL9hL99QT4C+v+Axbg9O0KJAMACffnABn8x/QPAOr9/QPuAQP8DggN7QgI+PUO6eoYCN0B+/r/AQcE/fogBAYD9wIE5xrpAfgLEPnuAwUNA/gD8JADCBXn6AL+AwscCd3yEQv87f0H9fX08u//Lwr/BQAO/+kTDucBFPwFBgTnCv8A7wf4CxcJCgn05wjw/fn+Au8D/On2EO8GIgzrFAUC7vD+Au4d+fkG8wAb/QUP/+4d/5ACBRUBCQzs+vAVBfv/9SYO/fYVCvA++vkB/wkAEervBAQHGv3wA/rqAOXxD9wACgwIAf/qCAwJ9QMF7+8KGQP3

## Metadata
- source: marked
- severity: info
