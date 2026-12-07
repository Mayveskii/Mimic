# Slot: fadecaf4acec0e47
## Domain
security/nuclei/medium

## Invariant
Forgejo Repositories - Exposure

## Context
tags: misconfig, exposure, forgejo, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/forgejo-repo-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/explore/repos']

## Gate
- word part=body values=['Powered by Forgejo', 'Explore</a>', 'Repositories'] cond=and
- status part=body values=[200] cond=or

## Embedding
8f/+CCXq/QLv7vrlDwMQE/AECvQOARjr/w0MCAvaA+7yAf4Q+uHuB/4M5/v3BQ71BQce/QEM/vknCwf3AhXVCAn7COj4DfwE6xMdCQv9BQEAHfP18+4IBhIC8/MaA/AMHAMHf+sRAA8O+PMGAwUH+P7pDfIWCQQJD/QXBPgHBw0PA/0BAw33Bwz0CQ4MAfzo+B3uIAHs8B3tB+/pCQIEBAno8iwD5PMIB/TyDwj1Dv0FBPwICO/6F/777fv9EO31+AQJCQHyAucTDfb44w/v5wT77wEKAPH7/RQiCfTn8oYA6QPq8gIDBwEWFvraCfYB6fr///Xw9QsKKxTw3QjzC+sE/vwLA/oA/vPkFu7yEwX6/RL7DgME4wX4FREUCeUE/fzqHOsBKvzxDgrv8//6BfwFCfonAwUiAPX57PYd9p0AHRXr+xHbBfX/F/H8/SEGBwTw+/9ABfMM8BQGBfYEDv32Afz9AvrzC/sHAtQK+Q71BQMAFBUDC+79BwcA/P71

## Metadata
- source: marked
- severity: medium
