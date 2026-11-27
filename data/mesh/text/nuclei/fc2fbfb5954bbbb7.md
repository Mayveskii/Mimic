# Slot: fc2fbfb5954bbbb7
## Domain
security/nuclei/info

## Invariant
Live Helper Chat Detect

## Context
tags: livehelperchat, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/livehelperchat-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/doc/CHANGELOG.txt', '{{BaseURL}}/doc/README.txt']

## Gate
- regex part=body values=['(?i)Live.Helper.Chat'] cond=or
- regex part=body values=['(?i)Copyright.\\(c\\).2019.Remigijus.Kiminas'] cond=or

## Embedding
7gEMAx/yGQP35gL9/BAZC/z//QIABQr89w4A6gDg+PcL/P8UBvT3EgH69vwAEBQJ9fwP+/oABwQXAAYHAA/OE+8J7//5FhEA9hUVBhbsCAb6DfL58uICEAUJ4wQZEO/nCgX3f/kO9PwL7uvoBAb/+v/z//YWDvz2+AQp8gIIHyL/EgwH6BUEAg3pC/UA+Qbq3P78CeTxCxbp+wAEIPkCCwf4+CUPxvYJDuwPDgPw5/DuEwsEB+wHE+3wAegMAQPlAwP8BAcCAf0bBukQ7/wH9h3t/AQHAOz0BRgEBfH68I3+7gbf8PsAFhMWEfjYDBT+/f/+AgcH5gwNLgYKAAUK/cwLE/oPB/foBvPaC/v+/fz6BQb+CPny6Ov7Bg4O+foO+PLxB+QHJgsC9wf74wYKCP0YCfER7QUfAAcK9NoT+bMMHv/YAxfs7PUEDfIPABIM+usDDPE0CP/6Bf8WA+j/FPf5CfwE6AENFPP7Avf6A/sCBgjx+wYTE/n5/AUMERX2

## Metadata
- source: marked
- severity: info
