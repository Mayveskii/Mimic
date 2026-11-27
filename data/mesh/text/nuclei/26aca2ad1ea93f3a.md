# Slot: 26aca2ad1ea93f3a
## Domain
security/nuclei/info

## Invariant
Discover wp-app.log Files

## Context
tags: exposure, logs, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/wp-app-log.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-app.log']

## Gate
- word part=body values=['LANG', 'Array'] cond=and
- word part=header values=['text/html', 'application/javascript'] cond=or
- status part=body values=[200] cond=or

## Embedding
6f767hn9+/n19v8CABICB/j/+fUK+Rvp8gz8CP7c9uz39QQO/Ar5CRAK+gb08hIK/v4ZAfkMAvUdB/YV+hPUCggI8/j/CvsJCxkQBwz09/gAFPb0AQEGCRT77usTAe7xDwMCf+YMAvoFAOb2/gsaAQLnA+MSCvUWD/Mb7vUCCw0OA/T6BwED+g7rCgEEAAPt8hj2DvXu9CbqCv/5EfwHCv7x/iT82QwT/PL/Ewns8/cBCBQH9ekFCQEA6fMOEvjo7ff9DQoK/eIQDfcJ6BXq7gv09QUXAub/9BITDenh7Zn7+wfx3O39BQcZDvfZDgIR9/8R+Ob49hH+Kxz98v7/BOIDEe4TAe32EPLcDv739xbyFRT9Bwv29AbzBxIK/wQS7/vtGfH9FwPwBAvy9QkD/vkT+/Ym//wZBPj7+toW+6f8FRHx+RTwBvIBAf35ChkICAj98/84EAUB9xYJDQb4DAACEAn9+/P5B/T9/+X9DgwOFwL9CQ4RBef/+wQMEQD2

## Metadata
- source: marked
- severity: info
