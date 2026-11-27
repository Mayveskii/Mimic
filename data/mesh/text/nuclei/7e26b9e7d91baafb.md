# Slot: 7e26b9e7d91baafb
## Domain
security/nuclei/high

## Invariant
OpenMetadata - Default Login

## Context
tags: openmetadata, default-login, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/openmetadata/openmetadata-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"accessToken":', '"refreshToken":', '"expiryDuration":'] cond=and
- word part=content_type values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
Cuz67yH//f/57QLxBB8WAPUTBPYRARHz9wz98+nLAfkB9vwE+vQG/hj07AQFDggUBgYNFfIPFPgR/Pca+xzTFQn3+gv2/Ory/RsTGf7+BRP8EwDwCAcD/hb39fEIAOT/EA7lePgAAwYGAPf3EgQUDBbUB+kGAwIOCvAB9f8B/hb2C/EB7wIBEhbuAAz+8Of14hPuAwP7ACLoDQX1DQgM9+vw9CUE4/MM6/z7HAbnCfQb9+4P9v3oFAcC8fgLAd/27PUD7gL5/94oKgIQ9Av37A3r6gD9BN33/gEeC/8A54EAAQHe3PYN7goOJPjZAw0FAPYKDPX75A0GMAoS6w8BC+AkDP8kFvcAB/zZF/Hv+AYF9RfxFQfy8fD1FRIUBuAL8vvqDt//Hvj4CQzy+wgg8AAV8fsm+gcZAw0AB/kmAZkIHv33ChPe6PIODfcK/hEME/77AAE0+f73/BMVBwz3FCIJ9ATfAfzhGPT/BdUM/Av7EPjzEgINIOPy6gYFGff2

## Metadata
- source: marked
- severity: high
