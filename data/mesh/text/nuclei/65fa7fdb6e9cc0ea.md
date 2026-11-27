# Slot: 65fa7fdb6e9cc0ea
## Domain
security/nuclei/info

## Invariant
Skeb User Name Information - Detect

## Context
tags: osint, osint-art, skeb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/skeb.yaml

## Actions
- mimic:http_request method=GET paths=['https://skeb.jp/@{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=[') | Skeb'] cond=or

## Embedding
7QMB9C3qHQH18w7wDgcVEPkJ8/QGFxH1+xwA+fvVB/8b9xD57wT1EAz9+w8FHRIH+hAf+/8hC/YPDAEG6A/IHvAC+eroAR37+Bj8AgD9CgHlCwrr8fvxFhQEAfISCvD7CA72f/4T8QES6eXwAfEX8/bmDvQQ8wnl+RAd+gENGhoLGQ0B6fz8DyDo8OkS/xL49AbxDvTuDQ/hAeb5Lv72DAjv+yoC0/AVFObvDgL2Avz1FhEF+fv79/kG6OwZDfIDAAQB+An2B/MfEvwP9wD+8g7pAQ/6BO/08QUXAP/y7IkJAv/s6PnuBwkQEeLMDgIS7wT+9gD4B/z7LhP//OkDA+0EDvUMGO/4+QvoBvT87xoPAg8IE/j27AYACxX38PIO6uLyG+UFIAHsDgUD8g3+/PAjB/4aAPQN6Af+CO8U/Y8SCxfx+h3f8fQMA+8C/hQS9P399wNCCPrwCA4BDv35/gT+L/jv9wj8/dX6DOvzAgj6CvvuBhQW/QH0AfkLCQrp

## Metadata
- source: marked
- severity: info
