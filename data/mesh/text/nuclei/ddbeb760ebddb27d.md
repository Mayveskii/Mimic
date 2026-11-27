# Slot: ddbeb760ebddb27d
## Domain
security/nuclei/info

## Invariant
Determined AI Panel - Detect

## Context
tags: panel, determined-ai, ml, ai, mlops, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/determined-ai-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Determined Deep Learning Training Platform', '<title>Determined</title>'] cond=and
- status part=body values=[200] cond=or

## Embedding
5v8JFR35FAz98wXsCAv+GfYSCfoU+gTxBx754wbSD/sF/RIL8fUJBAv3A/8KChUQ8gsX+QMTCBIQ/gUC9SHCE/4F9+j2Fgj/+BkPDB/mDAMFC+X56vMADxT49gX6CO3wCe8Af/EG9QkL/uz28PkE/wzo/eIHCg/59PsmAQEIEygE/P/1+xUODSrw//f9Ewvn5CD1FfT6AyrsA/r9FPL2CwXy8Tv52Pv+DPb4FfX83/HvHw4SBuz8EgoB6e8M/eUGARIK+gj97vMdB/4X4/YI3wEG8/f4A+AFBxMOAATi74P+/Q7i4AAC+wEOIfXf8P4L5fL/FPna8f8LQA8CCfv9Bu0IBuEM7gz2BfDeEAMI/Qzu/wAABv8M5Qb0ARgJ9/Yf7+rzDOj/IBnwCP7s7fwDD/gTCAsl+QAcCwwE9OwZ/4wnKiDk7RXh8u/0CvL08hsb7fUCDQFKDQvyA/n6+f/wBPH9Gu309AHxFeP0DvEHAvcO/vzkCxYPBPoDAO4OGA/j

## Metadata
- source: marked
- severity: info
