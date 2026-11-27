# Slot: cbe3cf9866f0ddd1
## Domain
security/nuclei/info

## Invariant
Threadless phishing Detection

## Context
tags: phishing, threadless, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/threadless-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Threadless', 'Shop our collection of awesome t-shirts, art prints, iphone cases, and more featuring unique designs by the global Threadless artist community.'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"threadless.com")'] cond=or

## Embedding
7fD3+STrDAL67Pv7BhEUEBH+/vUK//r4ERzq8vXNCO0DBhryAfoNCxAD8/z/ChD9ARcSDfsdD/kPBQoB+x7UCg4I8+/2AREF6yAHBgT2+AToDgLn7eTpCxQB8fsBBf30/wDydO0LBvQe9ubq9/ga7hHo+ewWIv7/9gQZ+fUBBywSFfUE7gIHCwjpA/X7BP/39hMRCPLz/gzZ6v/6FgkHBez1BjQQzv8aCvn0Dvf97eb/DxUP8Pf4Dvz8/PkPEunc8wcNAwj9AwQTEvwO4PoI4gYU/gAC/+fy/xwPAfj66YH5AQAB4P7mAwkXHezZ/RgD6vwC/gj96fz8NxYI6/r0A+YDDwgQD/zn+ffkAwUB9gYWDfcMGwP+6ef9Dg789PMW+dnxFu/3Mwzy+g/63gYO/f4cCeMjDgUvABEA+OoZA5sPHhb9AiTU9PQACvMH/xIW7v0N9/5FA/P7CRQCB/Tx9gv7DQb3//75A+f9C/YH9QYI+QALDwoR/PsE9gEIFfro

## Metadata
- source: marked
- severity: info
