# Slot: bffc2ca441dc99e3
## Domain
security/nuclei/low

## Invariant
Public shellscripts

## Context
tags: bash, exposure, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/shellscripts.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- regex part=body values=['.*?bin.*?sh', '.*?bin.*?bash'] cond=or
- word part=header values=['application/x-sh', 'text/plain', 'text/x-sh'] cond=or
- status part=body values=[200] cond=or

## Embedding
5ff7+x30/fr0+vr6FQIKEQMK+vMEBwXx5w//BAHa/u/9+AgH/vL7DAr/8gn+7v72BvYQ/PAB+uoZDv0G8iHPEg8HCOz4Ce4CAyEO+wLv/vv4BPv39vwGDxQG7PEU/+4FGQIAf/MA/fUV+PfyCgcI8AX0CukJAvcBCPkPAAf/DhT8CgIJCQP9AwHuEv0F/PzrAwX3IPDz+xjvA/L8B/79CP/3+yf/6PoJDfX5Agv1/fQHCxYR++j2EAP34wUAIP359f3/Av0A+/EeDgAA5f769wz76gUODt8G8RAVAu/18Z0PAAH26/YAAwcZ/+/pAPcF7fgQ/uXc9xUOJBX++A71D+f8BfsZAwoD9/7nDfj5Dg/tBA0B/v/5+wAABx8FBPkI7gLuDPTuHAb7AQ71AP4CDAwPB/gdAgIf/vb77vUXBaP6Cg/1/RvqAAAAFPYA+w4JAAD5/Pg9BQAF9BMEBAEOAv3uCvcD7wP0CAP5Bt8D/AgACBECCxgIDPz4/gEAEhf5

## Metadata
- source: marked
- severity: low
