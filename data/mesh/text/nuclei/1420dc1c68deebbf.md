# Slot: 1420dc1c68deebbf
## Domain
security/nuclei/info

## Invariant
ReblogMe User Name Information - Detect

## Context
tags: osint, osint-porn, reblogme, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/reblogme.yaml

## Actions
- mimic:http_request method=GET paths=['https://{{user}}.reblogme.com']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['blogbody'] cond=or

## Embedding
7QP+/x8FEAYC6v/u/w8VFgb9+fAUCwf5/Q36+Pnf/P/88BP48QT8Eg7w/wT+Fw4O9xEMBvsfEfcRBwUC+xDPE/P97vfwBgcB7RL5DxLxBhDvDgbi/u0PGBT98vQOAvXyEhP+f+wE/QAg9/D59gAO/ALrBPsVAgPxAAMf+gcLEBcFGAUR9QMJEhri9e8K/gjx4xb4Cur9DRve8fP8Kv3+DgrwAREKyusVEPn4BAL18gL+DAIG8eny9fgF6+4XDe71+wT4ChUBBO0hDPoC/AQA5hLq+v7v9/Lp/A0V//v954nxAwPt1wcABQwIB9ngEgMK7f/8+/389Qb2LiQL/P8B+twPFfgMFPD2/AjkAfv85wsICAgIHfgC8fQA9RH//u4O+uj7EOsEJwf1AwQA6Az0APIrBvoK6fIU/wf++ucLApkHEB4E/hTgB/gdFfEB7xkHAvMOAvA4B/vzAhILE+r3BgQPGwHpDP70AtcBFesMBf8GBvj4GBkQ/f368/ETDQng

## Metadata
- source: marked
- severity: info
