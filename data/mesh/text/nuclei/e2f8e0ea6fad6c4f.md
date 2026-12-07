# Slot: e2f8e0ea6fad6c4f
## Domain
security/nuclei/info

## Invariant
MochiWeb - Detect

## Context
tags: tech, mochiweb, discovery
cwe: 
provenance: nuclei-templates/http/technologies/mochiweb-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['MochiWeb'] cond=or

## Embedding
5Aj5ASTjCQLx5RPwBBERCv4MA/AOCAX3+hf+8wbY9eAL/Q8H/PT0CQL4+f/4Bg8I9ggOBPcYEgAODAUF/R/SEwcI8vf/DRER7BIHAxjt8/fwAg7z8fD4FREE6vUKBe/+C/4Af/ML/QIYA+ffCQMR/wj1+ugKCAQB+QMc8vT3DSUJHPQF8wwADxj18Ajx+QP07wX+Evbo+xrpAvwRD/wBDQH39CgQ0PAHFezuIA/49uX4GxMRCPXxFAUI7+0LCvD4/P8D8AD5AekiC/cH6QAO5RP5+/gBBuQBARwaAfHx+If79wbs5PT6AQERIPbV+gEW7vYL//Tr8Qz8MRoH+Qr+/uQDCv0OBPz0AQPcE/UHCRD9AQQKEvIF8Pn8+hkI+f4U9fXwCt4LIwYABQgE8QkEAfkOCfQUBPAV/Az3+fIS/KENHR3s+yPj9xD7AfD9ABMV+vgC+wFDCfX9/w4CDO7++v7yIPPw+gj4C+btAu7y/gQCCAH0AQwTC/f3Af7/BxH5

## Metadata
- source: marked
- severity: info
