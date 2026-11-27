# Slot: b15f3aed439d0eea
## Domain
security/nuclei/info

## Invariant
Microsoft SharePoint Detect

## Context
tags: sharepoint, iis, microsoft, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/microsoft/microsoft-sharepoint-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['(?i)(Microsoftsharepointteamservices:)'] cond=or

## Embedding
6P0C/CX+BwP5+AwC/hQAFfwUA/kUFgPw9Qn04/7Y/+H+CRUEAPLyAwb99gn5AwoQ8gkb+/EUBxELDwUHAwjPC/oN7/bvBA4E6iEa/hH1BP/2AvcD5PkKDigF8foL8u3nBPP7f/AQ//4G+OjjBv4PAvvtAN0MDgju9Qsn6OgQHRn/EfoF6QYBEBDsDAX5+gbz6R8GCfD5/SLlB/gHGvT6CQD6/TAPwg0LCQPzHwn+8P3zGB3+Be39GAH+6fIIBPHr7P0VAgsOCfMbD+cH6PMH5gfxAgIIEtrzCRgHGfAD5ZD28Qjj7OoE+gYrJP/TBvoR6PUBCu/w9A0IOhEJCAf7+d/3Dv8A+fr2Af/mFPj/AhUNDQL6Hu4C7vYD+wsJ+ekR6+rqG+gBGgb3+BME4gEFCPsTCfQc8AYX+xP7+PQV8p4JLBXa9BXY9/v8DvP+9BEYBPkE/QdNFAH7BgoLDQP/AP32GfIL+f///9zcC+INAA4C+v77CQ4BB/Xz+QMBBggC

## Metadata
- source: marked
- severity: info
