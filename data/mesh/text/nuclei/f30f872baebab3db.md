# Slot: f30f872baebab3db
## Domain
security/nuclei/info

## Invariant
Druid Monitor Login Panel - Detect

## Context
tags: panel, druid, apache, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/druid-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/druid/login.html']

## Gate
- word part=body values=['<title>druid monitor</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6A8F9hT6DAb88QftAxkSCeogBvgECA7v9R/z7gDYAun1+RD9+v8J+wMB8/v3+x4A9vQXBBEOBgoR+wT6/hnJFP0L++r9BvX+7xgO/g/mEgv7C/3w+QAAEhrsAffw++32Gfz7fgYS9/oX9uv+9voV+hr2Buj4CvgO+u4r5BERDh/8DOn+FBQNDSPvCgDqDw7g5Pn8APDuCzHm/vwOCQAKCQnvCh0N3wwH8OfoCfj95uf6DQoMBevjGwf55/IMANj3+gsOBgj34vgkG/sX5QP84g3z7xD6CN8E+RYSAQXr4IH6AgTl8vsHBwoTJQDb9QUZ6PH6Dff8/AwKQg0R+wD/Au0YBuQf9uT+BfLSAwAH9gTuEgUQFPj98PLsEhMa+u8O7+TsG/T/GAv8CQXx9PwYCOsJBPQu6ggZBQIA69sNEJMhEBfy+BH36t4OB/oI9y8W//D5/AFCFw3y/QT/Av3rHPAKG/3oCvnzEPEJAuv9BwQOAf3oEwkVAwLx+/8KHgPg

## Metadata
- source: marked
- severity: info
