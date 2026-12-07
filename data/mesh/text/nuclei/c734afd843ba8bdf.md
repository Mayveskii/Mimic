# Slot: c734afd843ba8bdf
## Domain
security/nuclei/info

## Invariant
GitHub API Test

## Context
tags: token-spray, github
cwe: 
provenance: nuclei-templates/http/token-spray/api-github.yaml

## Actions
- mimic:http_request method=GET paths=['https://api.github.com/user']

## Gate
- word part=body values=['"login":', '"avatar_url":'] cond=and

## Embedding
5ewDDins/QXt7u/wEwYWDfgD9uQI9wT09Bn27hfYEez2DBUH7eX5Ch0H6gcJGf4P9A8f7/YEB/UYFwYQ9xnMCgUK4gQQDwcGCCUKAQYCEQ30CPwE/v/yHB8CBOsN/fEGCfHvf+H78/YW8fTdCv8R+gzu7NADE/j4FPgH8ggGBxP3D/sM7/wBCRLsCAcACfcF8wH4HPD9ACPmDv0NFBcIEvvt9h342QAB/QD9Efn29PUQFx4d+/n+Fwv39PMDC+D75/0B+g4BCQAaBwcK5AED7gL/+QkKAeT08fsUE/AB3IoC7xIF6f/1CR0fCuzjAPj/7/0H+eQB4ggBNyLx9vj3Ed8QDu4CDv7yAP/VG/Hr9wT6/Q/6DwT5+PsO+A0HAvYP4PfpEPYFHP//AAb18gQB+AsK9eknAgUo8AsQ8wEXBZcLHhTr8Cnp4AQPGfj2+xwF6vr8+wc8A/oMChsj/vIFCfX+Cgby/gH5CAv5AuP99Pb6Aev3CCcOCens/ADt/g/y

## Metadata
- source: marked
- severity: info
