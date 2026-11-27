# Slot: acbd05acd28dfbd2
## Domain
security/nuclei/info

## Invariant
GlassFish Server Default Page

## Context
tags: tech, glassfish, discovery
cwe: 
provenance: nuclei-templates/http/technologies/default-glassfish-server-page.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(to_lower(body), "glassfish server - server running", "glassfish server with premier support", "<b>glassfish server</b>", "glassfish server installation directory")'] cond=and

## Embedding
7O0O9xjw9hj39BH5/Q8EEQsFCe4iBATv/g4H9v7RBfUA+gv3Bu4HHg798hYKAgoLDPsDAvIJBgce/f37CA7IEAII8RPz8v8G/h8aCAz3DPb59v/36/wBCAQJ+OwU/OQCAgcCf/wVAgwQ+PLmDgQF/Q/x+uX7+hD87gAZ+QAFBxUDAP4F+wj6CAvd+wb2/+n65BD7CfQL9hvrAwEKCQD4/fsK+yQP0/UVAwDnDRL87gUKBgn+/vbqDgQA++v7/PH/+A0I+wvzA+slEPcM/v8A9AcO7vECCdr4Ag4MAf3845f36Pvw9fkK9hAUA/HU5/wX++8IDunm8xUJLBYH/gAM6dsAFwgUCPf8+/DlCvP5AgX79QX0IQMG8gHr+REN8fgT+fLyEOEGExX7+g3y4gYNB+8j+/Ie+vkRDQn6+fUqA6USHQbt/BrpAQf+A/gE9RYV+fn8BfgwB/v1/Rb1GQQHBQEEG/Tl9vf3B+f7EN4IAAsCAgv4DgYKGe73+w8JDwz/

## Metadata
- source: marked
- severity: info
