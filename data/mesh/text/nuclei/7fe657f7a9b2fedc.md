# Slot: 7fe657f7a9b2fedc
## Domain
security/nuclei/high

## Invariant
Secure Access Gateway SecSSLVPN - Authentication Bypass

## Context
tags: secsslvpn, auth-bypass, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/qax/secsslvpn-auth-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin/group/x_group.php?id=1']

## Gate
- word part=body values=['group_action.php', 'anonymous'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8u3vCw35Bw3/CA4EFe8i/vYF+QoLCgbw9QoM+v/Q+vPuDgP86f0XDRMB5PQJAQwIDQcUE/0rB+AQBwD/CxPBGvT6/fYABAL93BQJIPzsDAMPCfAPAfwBEA8Q++8WC+vsDOXtf+0O6vwl9+/rBwIg/hPu//oODAEJ9fwYAg4BCBv+EQj6Df4J/Qj9EO8ICQro+xbmEPntAybw9wEPCxT0AgTk9DkN0PwP8fPh8vTy7QII9voR597rDfcA/vz34dbu3fj7/vf9+9IqDggQ7AUJ6P346QfvCejy/B0JA/AC3IHq8gr87Ozw6gEoLeLpBAYG+QcW+f/4ABEcMBYj/v0FDOsUDf0bFvT1Av/jC+r/DAsEAgoTHwr+CvT7EPoC+ewK9PAJEu34LQ/q9hP4+Pf5/fkD8P8X+BcpA/cBBQITCaQAFwDy/Bzg0f8UFQkS9AYSE/4F/vYxEwDz+Q4EBPLqDxkH/Q30CPrkCOn+AuAKAhsFBf/w/xMPAd/49vT2EgYC

## Metadata
- source: marked
- severity: high
