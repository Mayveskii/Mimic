# Slot: 7cbebaeafac793a9
## Domain
security/nuclei/info

## Invariant
Adobe Connect Central Login Panel

## Context
tags: adobe, panel, connect-central, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/adobe/adobe-connect-central-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/system/login']

## Gate
- word part=body values=['<title>Adobe Connect Central Login</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5u/9DxII9hP7/fr5EhgGEvcYAAgOChLt8Bj42QTP+gUDASYBBP8L/RYH7PMTARENA/Us+gIW7iQW8vAB+hrEIAn2APPpBvv+8wUcCwv1A/r9H/rx8vwN/Pn1Ae30/OXsEwP/f/QPCAML+/8CAfwL9ALwAOr+DgYM/gMi9PoDBhoD+fMQCx8LFh71BgMUEQj25g32DfEEDCH3AQL0KQMNAw/o+C0R0P4C9/LuDgH08vL8BwoP9fLpIQAB+foH+Of37hoD9Qrl9u4hFvUM6REF5xP/6BkV998O+B0MDQD95IkD6vzw6wAA/xcWJfDg8fkS5gACEPLs+gAbNP0D9PQP/uQOAvYOAfLoBfPiFeoF/fv1Cw/6D/8F9AP0DAoQ7usT9uvnFesEEAv6BhMA9wUB9N8u+uoOAu8f7fX39OsXA5sdGxbt/xHw9OoPEesDCxoS6e4N9AEtBfn65AcbCev4De4TBPbt/PTvE+v9+e4HDPbzAPz9DwYV/vXy+wD+Iv33

## Metadata
- source: marked
- severity: info
