# Slot: 4aafb0c35d5ffbfe
## Domain
security/nuclei/info

## Invariant
Gamespot User Name Information - Detect

## Context
tags: osint, osint-gaming, gamespot, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/gamespot.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.gamespot.com/profile/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=["'s Profile - GameSpot</title>"] cond=or

## Embedding
5vkC7jD0IAD/8vnuBwoNFP8P+u4CBwns+xru7u/a+gD1/vrv9BD5Dhr+BxkDGAkF+gUiEP0gDwMMBwAO9g7AFPYH+ejo/x4P+RQDBQbyFA7pEwrm9/gAGw8G+/0QCfX5BgLbf/Pu3QUq/OHo9PoA/Qj9//UBAAD4BQoR/AIWExoJHQIK4gkNERnx/vUDBw/v8AwD+fwKARnfBuAEM/r7BADtBR4FxPwdE+TlAvMD/+rvDRET9//+8fn29PETC9/v9QgIAwz+CvUPEAIO7AP/1g/v+gfzAucD9gYUB/UA5Y789Qnc5P/6BQ8ZAeTsBgcE6gsG8/Xw8e8CQhgA9gD/AO8QE+8D+vv6AQ3hBwUA7gkaDxESE//94woGFBAG6ukP99/8Gez6HAf3DgwF6wQB/vchCgUU+wga8wAK9vQLCYkNIRUE8Rvt/O4RAvv95CQL8/8HCgVFA/0FBRb8C+b3+wUIHgn6+w3s69zyCOgMBwD/APP+ARANBAH8+fAJFPzY

## Metadata
- source: marked
- severity: info
