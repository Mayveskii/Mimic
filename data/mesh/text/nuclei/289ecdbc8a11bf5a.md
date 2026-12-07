# Slot: 289ecdbc8a11bf5a
## Domain
security/nuclei/info

## Invariant
Microsoft SharePoint - Exposed Login Endpoint

## Context
tags: sharepoint, microsoft, login, exposure, misconfig, panel, tech, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/microsoft/sharepoint-exposed-login-endpoint.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/_layouts/15/Authenticate.aspx', '{{BaseURL}}/_layouts/Authenticate.aspx']

## Gate
- regex part=header values=['(?i)MicrosoftSharePointTeamServices'] cond=or
- status part=body values=[401] cond=or

## Embedding
/AcB8hv9BwX0/AL7BBQPGOERB/cUChnl+Pjz9fzdAuvyBwYE/Oz2+x4G5vwA+wsGAgIhAv0OAQcJ++8LBRDSCQgGBPbzCPnx+BktDAkFDgL+D/v88f8P/Rr++voH8vjrGvfuf/ERCAgC9QADBv4SAgDwE+UTBgEBEQUV9esUDxL8+/wICQsMCQv5FQsB8vrl8SH7Cvb2+ivzCev3EQX++w3u+iQZ0g8B/O/yEfn4+v7/AggJ++PwEgf52QgGBuXs2gD/ChAGAeseHuYE4A/46wrt7g4BCufu+w8YEfoB54348P7k5+gP+fozKATODvYa5/wDEeT59AkNMxUKBAX4EegK/v8Q9ur2AfXcIf4CAgoHFwv2HQUA7vz5FgUNBt//8uztH/f2K//4ARQF9fYR/vMOCfsm9A4Z/v3x7OcT/ZkBGRDm+gbk8u4FEff1/A4HBP4L9fc6Cgj5+RwZBhb6BAUE9gnuC+fxCvHqDd8N8xnu/fT9IQgECOPy+v/+AfUB

## Metadata
- source: marked
- severity: info
