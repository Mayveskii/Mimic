# Slot: 64d1afeaf4c5cb8f
## Domain
security/nuclei/info

## Invariant
IP2WHOIS API Test

## Context
tags: token-spray, ip2whois
cwe: 
provenance: nuclei-templates/http/token-spray/api-ip2whois.yaml

## Actions
- mimic:http_request method=GET paths=['https://api.ip2whois.com/v2?key={{token}}&domain=daffa.tech&format=json']

## Gate
- word part=body values=['"domain"', '"domain_id"', '"whois_server"'] cond=and

## Embedding
4fj+BSL0CBDr+fLvFwkJEPgI6+wOBfr49SwG+RHYGOjxBwoG9uUCBw338woLBwoU9AUc9gMEDfQWGRQL9BbIEQIO3w73Bw0NCBwOBgfzFgn2AgP2/QbyER8ABO8BAPEHC/r4f+v47eoM9ujY/AUV/hvr9M4FG/D2DPUT9RMCGhL4A/f88PoIBRjxCQMQ/v769xL+EgAC9yHnAvoMIRMTDw0H9iP5z/wIBf3vAgT65Pj9GRsU9+wBDgn3+vwRC+H+4QQM8Q8DB/gnBQ0A5/sJ5gv68Pn5Ae0D7wAYIPD644P/7BP34gMB/RYcD/neCQMR7AId++n56xkANQ3v6wsFEeEWBO7/Ce70+QDWHfb/AAbx+hD4A/0B9/QH/QoC+/UH4ffoGvEBIAH7+fvz9QED+AQF/u0i/Agr7AMQ9v0FBpb2Hybq9ivj3fwLIQIM9hYJ7/X/8PtA//oJASQTBPj0+/f4Av/u/v/8Evr/+/L7APsJ+OEDACEPAtrlAAv7/A0B

## Metadata
- source: marked
- severity: info
