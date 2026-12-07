# Slot: 35d73b6bc3e7beaa
## Domain
security/nuclei/low

## Invariant
Basic TE.CL - HTTP Request Smuggling

## Context
tags: te-cl, smuggling, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/smuggling/te-cl-http-smuggling.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_2, "Unrecognized method GPOST")'] cond=or

## Embedding
7Pr6+SLvAvzx+w3xDAoNEPH//gIOCgf5+AQD+/7OCQDqBAsBA/H8DRAK+v/9/PsMABALCu8NBPEbDwICARXUBQsD/A36Bv4C9CMTBv8A9PvsCgP6Cv37CxsA9O4PCeUBE/v2f/0DAwgOAwHj9wABEQ3s8+0FBv//9O4k9wX+FBYJJPUG+v3zDf/yA/nw8fTr9QHyD+7zBBz5+AIKDAcD+wP29i0L3gIMA/fpBvz98/39AfsO8en6H/8L6AEP/dsH+vX8DAH9BvgnFO4R8AQF7QcC+fsD+u3yBAwV/O7u/48D+AQB3v0I9QcaD+zX/woQ/AIPBeTs7Pr+MgkA6AQACeYBBPIVEQH6+v/uEPnu+hcD/A8CCfYF9/sA/AYbDPIF9w7xFuv2KAv0+xvp9fYICwgU9fkTBf0cFAf6+e8HCJwIIwX//SLj3PUSCP7xBREH7+MC+vw5Df8N/BoRAfgJBQf/Bfvw+e3tD/UA/u8K7w/4/gr1+hUX/urvBw39FQYC

## Metadata
- source: marked
- severity: low
