# Slot: db7c3fd630eed2f7
## Domain
security/nuclei/info

## Invariant
ProGet - Detect

## Context
tags: tech, proget, inedo, artifact, repository, detect
cwe: 
provenance: nuclei-templates/http/technologies/proget-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['x-proget-version:'] cond=or
- word part=body values=['/resources/styles/proget.css'] cond=or
- status part=body values=[200] cond=or

## Embedding
5f8BBTDtCQz56A/uAwsCE/oICfQKCfn6+BcE5wXYCPYDAxMH+OnzBgcC7Qn8EBj1+gwYAv0OAAMcEggDBRfSBPgG8gP8BwkF6SoJABT2AAryCO4D6vb8Gxv86AoPCfDuDfYLf+cH+QQW++zqAfwEAw7oDeT/CAD/+QYl9fr+DiAFF/b93gkBEBLqCQ70A/7l4Q3zG+vwACXs/gMIHPb5FfX3+yoT4PMLCOjvGgn39PjuCBYBC+8DFQf+8fQFFPPzBv0X8/IG/egoE/MK5gf76wj29uoRC9P8BhoWEPTl9ogB8BXp6vTx+wUOHvbZ9AD94/T5+vnp+g4ILgUG9/gDAtkGEfwJA//5EfvdFfH+DCEJBhL4C/z68AEL+xUJ8vIU3fD6C+URJQDp/hUI4/j/CAQIA/Eo7v8UBA8AAPIW/JgOIQ7zDQ/UBgMFCPMF+R0W/fv5+v1BB//wAAQNE/sABwH6F/0I6wb2ENz0/dkABwIFBwfy+A4KDu3e/QUIEBb1

## Metadata
- source: marked
- severity: info
