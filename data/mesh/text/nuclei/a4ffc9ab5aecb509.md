# Slot: a4ffc9ab5aecb509
## Domain
security/nuclei/info

## Invariant
Krpano Panorama Viewer - Detection

## Context
tags: tech, krpano, viewer, discovery
cwe: 
provenance: nuclei-templates/http/technologies/krpano-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/krpano.html']

## Gate
- word part=body values=['embedpano({', 'passQueryParameters:true', 'swf'] cond=and

## Embedding
6/QS/ijzDQ/t7wn2CBb6Cf0DEvcXAQby8xIG4APU9fIRAw4Q+vnnDPv14/wCBRgLAgUJ+AAP+gcPCRr7DRzOAf4N6+3x+gYO8QkL9wTu7fEFCP30BgH0DRwG+PUN/d7wBQsUf/QFBP8S9urx/QsPAg3y8+L8Fgzy+AUd7gcFDSEOFAb+/A778h7lCf8AAgL38iDpBvb0BB3jAvr/FgUGHv337SQZ0v4R/fb1DxHr/ADmEhXzAPD5EgT++PQSCevy+QIJBwAGAOgTBPsM6P0N/wD4+AEDCu76AhITBfH06IIN7RXn5voECfgaB/3R/fsM9vH/+wX6/g4GOBAQBQgI99v6EAIW9Pr68/fwDPzvDRAG/fv5CfwN5OvzCBQA+OMZ8/T3J/IAJP//DiQS7g8DBPIOAgAW+/IX/gr5+OghBZgeGB/l8x3W/PfwCvkN8Q8XAQT9C/w2B/j4/wXwCfIBCALxIQAF7A0ADeDxB+sBBv37/P7vBA8JAvn5Bf8D/wzr

## Metadata
- source: marked
- severity: info
