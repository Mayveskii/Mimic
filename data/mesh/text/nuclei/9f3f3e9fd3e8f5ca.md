# Slot: 9f3f3e9fd3e8f5ca
## Domain
security/nuclei/info

## Invariant
Tanuki.pl User Name Information - Detect

## Context
tags: osint, osint-hobby, tanukipl, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/tanukipl.yaml

## Actions
- mimic:http_request method=GET paths=['https://tanuki.pl/profil/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Dołၜzył'] cond=or

## Embedding
5wQD9CP6Fgv59f/mChISAPf79OsM/gX1AiD4+Anb9PgI+RcB+QMFDw71Aw4KFxEK+Q0NAwEnEPAVFv8A+RTTFev/9urzByIP9h33+gvlCQPmDwbf9PkBDRED/wkUDvH8Cwv1f+cA9v8R8ePtAPMH/vn3//EU+Aj0/P4Y/gQREhP6HQ4F4QoMFhff8vkD+g/39AcAC/32+xbr+e/5KA4BDfz6ACcAy+sdEOjrC/v6Agb8EwYS+voF6wAF8vkVC/ABCQ/+9AsDBu4gF/wB7wUD7Qb28woEDPT5/AMWAP765osM+gjd1vj2BwkTD97aDgQI5gEC/wDv/PsBLxkA7Pby8ucOEOYBFv368QTpCPbz8Rr9BBsPHvj53xUFBAYA9/EK9O3yIuwLKvv8EAUI6g/5//od9vMV+AAU9AEJDvUcAIYCEhD99hvc9/cLAv4F9xYG+gUOB/dHFPz9BAoCDvHv+PkCIwLz7Qzt9MzpFO3/Cvr8CfXtBBYMAgID8/n//wXq

## Metadata
- source: marked
- severity: info
