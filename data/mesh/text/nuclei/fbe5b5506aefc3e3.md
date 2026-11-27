# Slot: fbe5b5506aefc3e3
## Domain
security/nuclei/info

## Invariant
Virto Commerce - Detect

## Context
tags: tech, virto-commerce, commerce, detect
cwe: 
provenance: nuclei-templates/http/technologies/virto-commerce-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Virto Commerce '] cond=or
- word part=body values=['/modules/$(VirtoCommerce.', 'VirtoCommerce Manager'] cond=or
- status part=body values=[200] cond=or

## Embedding
8/n9AyjtCQvw8wv8/BMNBwkCBe8QBAD7/Aj27gbb//L+BxgD7+v9BAEA6A8BAhoR9wsSBvEFAwIXChMMDRnOCf7/7wXuDhD86BAOAB7o9/v4Dfr56/0AGxoD9gIIA+jlCP4Lf/wH/AERAOHpCQsJAw/29+wLCggA7woq9fT/GywCHfn7+gX4DhDu+gro/QLr8AkKBPbz+hjpBe4DHvj6/gD09TILyv4TAu35HgT1/fP0DwUMCu36DgED8/H/Cvbz+AMH/Pv7/vIaEgEI5wYG4vb2CAkWBt8FBSERDPID9Yry7w7l7/j3BAoXGfPNAAAR8v8C/PLr7hMIMgj4AA/7/98NBvcMBwH1BADyGev7DxUDBQv9Gez87v4C+goO8fcZ6wHsGekFJPnrBAT59gkGC/sSFu8cAfYW/RT5+fYX854DGxXl9iHh9/r/A/778w4Q+gkD/Ps9BfT++/8GDfAMBvb3EPQC8wT2Atvq/usF/Ab9BQjxCRMJAvH3APcA/x/0

## Metadata
- source: marked
- severity: info
