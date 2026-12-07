# Slot: 4cdc6ad5ebf9cc10
## Domain
security/nuclei/low

## Invariant
Node ecstatic Directory Listing

## Context
tags: node, js, listing, ecstatic, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/ecstatic/node-ecstatic-listing.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/img/']

## Gate
- word part=body values=['<title>Index of /img/</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
9eQIDBroBf3mABH7FggOEfUV+/sQCwvp9AcK/fji9eQH+xDwAvL0+hEM2PwJAQERBvAiBPsFE/cTAfoVBhHTCw4G9e7y+RIA6ywJ7wj59vjwEe3zEvUBGScT8PYVEesJAQL6f+0MAvIOAv3s+w8SAf7gCdYOCvb19wIgAAkUAhUJG/IB+AT9DQzxHvwE8fLyCAznF/X7+xLfC+7zFgv+AwX57jT/2fwY/vDvAgTu9/MCEQkM6/P9Ev4R3/r8EOz1+/r2Af4FD/IzD/gQ0v739Qv25RAE/d/p9BQdEuIA6Ir+6AD87wXx9AwrEPHU8+wT0QcUA+r37v0HOxMA7P8BAtsEAvb/DgLj//vdBvb/ESIHDBD8EQf69+oLFBML9fcX7fv5Duj0Dg33Egrm+gQH+f0XAfsS8vwNB/kC9QATDJz4IgPsDQzh9wQACPf2BxgQBRcGDglTHfQI+SQDAf3/BQL0EA0NEfPqAO/4FegJAR0E9wT9/AwUCNzd7gAMGAj8

## Metadata
- source: marked
- severity: low
