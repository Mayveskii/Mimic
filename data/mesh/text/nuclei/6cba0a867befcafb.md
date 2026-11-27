# Slot: 6cba0a867befcafb
## Domain
security/nuclei/info

## Invariant
Mapstodon.space (Mastodon Instance) User Name Information - Detect

## Context
tags: osint, osint-social, mapstodonspace-mastodon-instance, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/mapstodonspace-mastodon-instance.yaml

## Actions
- mimic:http_request method=GET paths=['https://mapstodon.space/api/v1/accounts/lookup?acct={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['display_name'] cond=or

## Embedding
9PAJ7QXyEgcB6wfjCQYG/PMV/vEUCO0FBiD4/fzNAvYi+P0NAQz5Ghv5DBUE+gr59gsR/fImBgIDHPf6BAvLGPkG/Oz4CQ0K+Q4R/QAXFPreCv328t0HDhb85/UKDvPn+Bb1f/IM/ggU6vj2/QkN+/Lz/vASCv328wUhBAwTHSIN/w4V+hv/ERjr/OoL7QsA7g3z+/QA/STkBuj3JAf7B/v7AScJ1OsfE/H8+xQIAPn5Av4E5Pz77fkI6PkTAAr6C/T0BQr4APclDe35BvwM/ALn9QH1A/7nA/cOAPEB647uARDg6hQB+/wY9eP3DAMI+vwBEwHv/AUAJSL4AQv1+d//Ew4FEen0+wfyB+sK5QX1DwAN/wfx++v1/g79Beb7AeH4+/TxJQn0C/oNBfUA9AUiEfwJBvwP7gQGA+UJDaj/EBL59RvkCPULFfsC7hQSAAHxEupCDv0NAgsTFgH7Af4PGwby9gvxDN30EuQH/QADAe7g+AMVAgz99f70E/b2

## Metadata
- source: marked
- severity: info
