# Slot: d001dbee1af35fbe
## Domain
security/nuclei/info

## Invariant
Aqua Enterprise Detect

## Context
tags: tech, aqua, discovery
cwe: 
provenance: nuclei-templates/http/technologies/aqua-enterprise-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api']

## Gate
- regex part=body values=['"version"', '"enable_sso"', '"num_protected_kube_nodes"'] cond=and
- status part=body values=[200] cond=or

## Embedding
6+4F+yPwBgv39QnxAfoEEA0QBO8OBQrs9RL78ALX9PkHDhYL8+n7/wP+/Qj5FgYG/wkVAvMEAAIYDAP2AxrQFP8N7vz9/w377BgODBXv+fgBCfL+8AP+Fw//8vsLA+/zCvYBf/QO/QIXCOfjAAMM/g3u+vMCCgP76/sn+PUAGx//D/wA7wgCCxXfAQbw/gLt7Q8GAOv5/SXw+gQEHAD8Dv3z7jENzfwDCv/2GA/57/H3FRIIAPkADv76+fIBAvH6+Q4J7gz+//IQCPYN7P8P9P4B+P0ABuH+DxEK+/f26o766v3n7PYEAgoTC/TQ9w4U+AwMAfXy9RcFNAr/CP8D/eMFDPoK+vjr//DrFO0BDgX/BwTwDPgB6gD49xYS+vcU5+//EuULIwr/CA/15wkICPEcA/cZ+QAQAQ/6+vEh/aMLIxbj/Bfh9wX6BfT8/xEb7v0HCAU6Cfv4+QX9FvUN/Pf/HPIB+vv4AuH2+/UB+wIGBPn9BwgYAOX59ggLCBsE

## Metadata
- source: marked
- severity: info
