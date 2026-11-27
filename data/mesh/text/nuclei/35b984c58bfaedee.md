# Slot: 35b984c58bfaedee
## Domain
security/nuclei/info

## Invariant
Google Geocode API Test

## Context
tags: token-spray, google, geocode
cwe: 
provenance: nuclei-templates/http/token-spray/google-geocode.yaml

## Actions
- mimic:http_request method=GET paths=['https://maps.googleapis.com/maps/api/geocode/json?latlng=40,30&key={{token}}']

## Gate
- word part=body values=['error_message'] cond=or

## Embedding
6fASBzLv/Qja9+ryDRX+DfUI7OgZAwv7+R375w7XCub+A/UH8uz0CRT94RAOGwoN4wcT9e4K/PIUIgMUABLOD/sb6gj3BAML9TAWEPoLAwzxBv30A+/uIiMKEuMGC/EDBQL9f98I8f8V7PfMCwYW/gf54tX5DPf2A/oB6wsPAx8BDf8O6gcGFRb3Av/2DfIRBgPoDPX+Cx/oDOwQHBECCAQD8Cn7yvb/CfgCDwL47+r5IhwR9u3+D/v38PgLCPLy6PwV9/kBDPwpAxH+9wAR5QIE8wQQ9fYI+QIKGezw5IUA8xT34PQDCBwoCuzcCPEE9w4NB+L23RD+Owv17/z8Dt8mEfoPD+3m+QLXIOfu9AYG/QUSAP/9+QUFDhkD/v4P6fzrFf8QIQf4BfsF+hLy8gsU+fsnABEe7wUR8+Ya85/9FB7l6CPt4AQGEfzv+RMH/P33+w04B/sMDhcn+foQB/b4CP7+AgsHD/79/PIG9OH9C97xAAoRBeHl/gLq/Pzt

## Metadata
- source: marked
- severity: info
