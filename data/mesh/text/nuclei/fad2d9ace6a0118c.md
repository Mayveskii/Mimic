# Slot: fad2d9ace6a0118c
## Domain
security/nuclei/info

## Invariant
Seats Login Panel - Detect

## Context
tags: panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/seats-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login']

## Gate
- word part=body values=['<title>seats.io  | login</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
+w0U9hQMDAwA6/z6+B0S+f0V+u/6Bgvr9Bf49f3O+OkA/h0C8PkMAhgF6f8K/xkOAQkZAgwT+RcAAPkNBgXMGgsG+er9Dgb29hUOCQrvCf78CvT5BvD4CgD19vj6AuzvAgn8f/4b9AcB9QH/BfEKAQzx7/0HFfn58+Ye5fsHGRwBB/0BAxICChj69P4H+hPt4ArtAu/yDx7o+PX7EP8JAgz0BSQF3AsHA/XtCewH+fv8FQoJ/ufdEAb76/oIBuz06QMA8Qbt8/UhB+MT+Pn75xrv9wwABu8A+xUR/vX+5o4E+gXa8gQCBAMNIgDo/QgF9vr9CAXw/wYONRAQ+QT3Bu4RB+wY+uPsBfHjDQEC+QoDGAkKGQL9/f7xFfYG/fUH+OnqEer4DwH5Dfr/CAsMAfcPAP0bA/wM/Q0E7vAcB6kMDRru8wP5+OMEGfcEAigm8u4G+vU2DAoM/voHE/HpE/X+EATr+vDwEe/5C/EDCA4CDgXpBxMOAvUAAPEFDgLx

## Metadata
- source: marked
- severity: info
