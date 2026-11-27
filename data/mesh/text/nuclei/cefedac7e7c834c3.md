# Slot: cefedac7e7c834c3
## Domain
security/nuclei/high

## Invariant
Unauthenticated Lansweeper Instance

## Context
tags: lansweeper, unauth, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/unauthenticated-lansweeper.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/Default.aspx']

## Gate
- word part=body values=['Main page - Lansweeper'] cond=or

## Embedding
6+j5ACHe+//q/xTsEP0aDeYVDusSCQz+9x8B+gTUBe71DA4L+vf/DwcH9A8QBQQa/QUYGAUIDwAXC/8J+R7UCQME/vXqCAoF7iMtGQEIABQDG+j7Afn+BRIG7PcYAPf3A//peO35/A8O+Obo+wYI+gDcCOgQD/YJ+v8X/PkBBhUAEOsA/fb0AxLwG/IG8e398ATvIP0L8RLp+AD+EA39AwDt/C3y1P0UAfHqAQX0/gAGEwIR+ff0Gfj38vz7Ed8H8PP3+wf8COswHgMR1gkA4wn5+gf4COb+ChAk/fH46IED+fPr4fsI+RMYGuPX/AYK+P8Q9fbs8vvzNQkD8PATAt/1DAIQIwj1/PLlDAfsCAoPARECFhYH6vcLBxkT+94i6fXyFvX/Hw7v8g3v+PQG/wYY+e8Y7BchAgUC8wsc+ZbmGAvuByHm6gEGBvXyBBwF/gH2Cf45/gcP8gcP+vH9AgkBAAfl+f/rIPf+BOAJ+/70AQT+EgIMD+Xt8g0FD/nt

## Metadata
- source: marked
- severity: high
