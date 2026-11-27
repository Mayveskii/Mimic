# Slot: c6c74b8ddb5eff5c
## Domain
security/nuclei/info

## Invariant
Blizzard phishing Detection

## Context
tags: phishing, blizzard, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/blizzard-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Creators of the Warcraft, Diablo, StarCraft, and Overwatch series, Blizzard Entertainment is an industry-leading developer responsible for the most epic entertainment experiences, ever.', 'Blizzard'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"blizzard.com")'] cond=or

## Embedding
6Qf5BifxFQL07AH3AA0aFQQIC/kLAg7tDhrt5+rU//AA/QX7///6GhAE9//8AwgPAwsPF/UmHPsaBQ4J9Q/ND/4d9+/qBAwD8hgHEgb2/P/nDAnl8urwFSD4/vr9/P3/Cfj0evAJAvkf9eXq7f4K8Q/y+PASFPj38gcl+/cHBCsRFgAG9QYLDgzjAwMDCwrr9AgMA/fxBxff9vz9IAT/Bvr0EysU0v8MDPTrJvr37er9CgYa8/H0Df3t7PIKDt3j8wEK+wv3CP4XEv7/2/wOwgL7+vz3BO3yBQYFBvEE34H1/f3r2/31BwoYGO/OBhQF8wsB8v734Pv5QB0E6P32DeQOEgMNBPbpA/TnAfsL9wkdEfkPGgb16fMIDBkI9/AgA93wHOnsKgTpAxoC3g0I/O8VCfIf8Qsr9AQFCNsMB5cRLRb74yDk9fUKCP3//hUV6QQQ+gNOFPb1Chr4BPbj+Qz8FgcJ+gb7AecKDP4V/AII/PL4CQoEDPL79QIFAvjw

## Metadata
- source: marked
- severity: info
