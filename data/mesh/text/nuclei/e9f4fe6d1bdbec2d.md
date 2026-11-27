# Slot: e9f4fe6d1bdbec2d
## Domain
security/nuclei/high

## Invariant
rConfig - Default Login

## Context
tags: rconfig, default-login, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/rconfig-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['Logged in as', 'rConfig - Configuration Management', 'dashboadFieldSet'] cond=and
- word part=header_2 values=['text/html'] cond=or
- status part=header_2 values=[200] cond=or

## Embedding
+wD78yIK+wb67wYBDg4fBvQhD/IV/h3bAgv4+AbVB/T5+fkE+P8FCxb15gj4DgsECA8dCvYIBfsW9wEG6RjDHBHr9g/0E+j6/BUQEgr3BA/5EPDtGBEK/wz7Ce0IDdsOIgjsf/QLA/0Q/PfzGvsHDiTcBtcHEgwTDf0I9Q0C/RX/DfEB9f73EhXsAgX6CvLz7gXkEQX5/R3u+//6E/oB9PnwAyED0gIE8e3oCQPn+fsM+PgU8vHwDwsD5fsD/Or+8OMI9wv3/+cgKAsC4gfs8hD57woP8tcB9/sWD/cG34H/9/704PgR+AkZIPDgAAUU9vIC/O3t5xEGKhUE6wcGEOQeBfouEfj+Cf/hE/Lq+Q378RvsDwT89/T3DwoMBOwT8wDrD/v4FAD9B/3mAgsL++sS/PYi+QogBwr0AvYZB5z9JgH0DhTR3AANDQT8+RgH9/vz9/sp+AX/+BEGCwf/BAoV+A7fAvXiDurxCtAH/wntEPr+Ew8UH+T//A0DHwfv

## Metadata
- source: marked
- severity: high
