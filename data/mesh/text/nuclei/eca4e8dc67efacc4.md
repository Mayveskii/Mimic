# Slot: eca4e8dc67efacc4
## Domain
security/nuclei/info

## Invariant
MedDream DICOM Viewer - Panel

## Context
tags: panel, meddream, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/meddream-dicom-viewer-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['src="js/md.main.min.', 'unsupported-browser-msg'] cond=and
- word part=header values=['MEDDREAMSESSID'] cond=or
- status part=body values=[200] cond=or

## Embedding
6Q0JACP7BR7f7hDm/hn9CPYCDAYMDw73/CD76PvQ/v39/xL97A/0AQn89QD5/BcFFAQP/REG9w0P/vn/AxfJFP8QAObv/wX39BEL+g/wC/T8EQbnBvj7FRXz9+7p/+X3F/kAf/oE8v0XAPn0Bf8I9hPu9dwBEQj98/Ik7wIGDyQI+fsFCyAPDibZ+u7+BQjt3xHuCe72AB75BwEEHAUGCg3t8jsL2wQIBvn3Cf797O32BiMEBu34Gfr57fQKBe0B/xAF8gT78uslCvgQ6e/+4Ar28RMPCekGCR4XCwDz5YED8g3f9v4EBf0PHfTW6QAX5vH7DP7q8w4QPg4OCfgLCer3DOQUAP7w+vXoB//3/w8IBAsICgMN5vnpCA8d/O0P8+38G/L9FQbyCwLq9vcADwQPA+8Q+/4O+gb96+0X+oseIRnf8xrr9Or+CvD88iUh+OsDCwtAEwID/xD5Cvn8/fUAG/8A+gb0EOIADugCFP7/+v70AhcL/fsIA+cFEgjv

## Metadata
- source: marked
- severity: info
