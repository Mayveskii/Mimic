# Slot: ca6daef886df2ea9
## Domain
security/nuclei/info

## Invariant
API.Bible API Test

## Context
tags: token-spray, bible
cwe: 
provenance: nuclei-templates/http/token-spray/api-bible.yaml

## Actions
- mimic:http_request method=GET paths=['https://api.scripture.api.bible/v1/bibles/a6aee10bb058511c-02/verses/JHN.3.16?fums-version=3']

## Gate
- word part=body values=['orgId', 'bookId', 'bibleId'] cond=and

## Embedding
4AoBCifz/gzu/O7wD/8LCPQG6e0PCQfr8hb98xjZD+3y/QoS6OcBBhUP7/sKGgcZ9woG+P4EBPsVDv0N9gnOGvsR7AP4BwH/CykSAAryDwn3APz0AfjzFh8CAvIFBOkACvT6f+H/8u4a9O7gBwMH+wzo7dELDfX1C/4I7gH7ChL8AQT76vgJDgTiEQEAAOv47/4BGv75/ijqDv8NGAkMAQr88SX82gkG/fX/DfQP9AAAHRsT+O3+EQb++PkQDvsB6woG+AELBv0a/xEH9vUG4xD18Qn5/O4J+PoQG/Po54EI8Rj/7v4DAh0TBfLkBPv+5fkO9/Ds4wb7NRX3+wH6DdwOC+UBF/TsDAfYHvL+9wn/9gT4G/sD7PwL9g0S+AMF7fnxEe0DFfn2BBT97QUC8ggF+vQs/Qgg+RMD9/0LBqIGFyHx9yLt3gQKDgX0/yEU7/AH+g07APsLCCEbBQQECAn99gPn+f/2GPj7+fD2/gP2AfX3ASUQCufq9f70+x71

## Metadata
- source: marked
- severity: info
