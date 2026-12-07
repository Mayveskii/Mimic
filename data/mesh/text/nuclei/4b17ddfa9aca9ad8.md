# Slot: 4b17ddfa9aca9ad8
## Domain
security/nuclei/info

## Invariant
CherryPy Web Server - Detect

## Context
tags: tech, cherrypy, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/cherrypy-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['contains(header, "Server: CherryPy")'] cond=or

## Embedding
4esA+CzgBgz66BXuAxINCAMJCfoDCgTu+AoM/P7Y+dkB9CD5A+H/Agr88BT0EgkJ9v4NCAMPAQ0aHP4C/BbTCwYQ8wAGCAMZ4yYW/RzzCvz3+v34/PX5FRcA9PcDB+cDDPcAf+kK9f8G8+HnF/ML+wPo+eb6EgoA4gEo5AINESEAFP377hf/EhzvBf3z8vXx6gjyCvv99yLx/f8cG/T9/vj4+CQRyAkM/evtEw3y7Pj8EBsDB+YHJP/6/fQMB+fy+vII9hQI/O4fBe4D8f4I8wH+AgURDdj8+yETA/br2oT4+vXy+vsCBAUbG//R8RIE7PMI//Lp7xD4Nwn79P3y+eL8GwET/vX2/wPWEvoBAg3+DRH1FQP79vn8Ah0D6fge6AT4HeAAIQj+EAf06AQDDgQVBfMTBP8IBQr1CAQTAJ0MHRr0+hTi+vf8B/cN9SMN/fL8DPtBAAAFAAQH/QAI9uz5E/D48fv+BOHyAuoEB/j9D/79BB0EAwHz+w4IFiz6

## Metadata
- source: marked
- severity: info
