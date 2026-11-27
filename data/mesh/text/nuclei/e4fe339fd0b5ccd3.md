# Slot: e4fe339fd0b5ccd3
## Domain
security/nuclei/info

## Invariant
PrivateGPT - Detect

## Context
tags: panel, privategpt, detect, discovery, ai
cwe: 
provenance: nuclei-templates/http/exposed-panels/privategpt-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['alt=PrivateGPT', 'title":"My Private GPT', 'content="My Private GPT'] cond=or
- status part=body values=[200] cond=or

## Embedding
7xIFAiAJDgwJ4xTyBhMLCfMTBvgNAwDl9h3w8PXUDezr+Q0P6fXrBwb+6gsDBRMC9PgWD/UK9AANBgEG9irFGgMP+PkABhMa+BMLAw33BQkADP8B9/H5BB759Pf1AvP/BuwAf+4R7x0LCPT5+/wM/A/nAN0EE/b08PcZ+QUOBxn1HfwB8RQAGB/9CPvuCwfw9gr2E/XqBx/2AALvEfUGFQH98ygMywkCDPTqFA397f/zHQ0JAeUBF/rw8O0T+9sB6wsF/Pz/+vYmCAwO3fUJ2AAA+QX+D9/6/yAXEOz57pHnBwz04PX6AQQhF/rr9gQF9P8DAQDn7RgAQQz9+wz8Cd0EDe0Z+P35A/bfCP8DCxsACf0MBfH86ATmAgIL8O8N5enuFAEDFRP8BQcBAOfvDRgPBPAX+RAeAA8Q5e4fA5oSDRDuBhXh6vj+Evj25hAR/fETBwBCFATyBPf4+O7/C+8JGP/u9P/4CfLzB/DvCPoH/P/m+RkBCAUHEwUGCBLo

## Metadata
- source: marked
- severity: info
