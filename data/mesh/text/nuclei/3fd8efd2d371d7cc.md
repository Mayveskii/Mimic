# Slot: 3fd8efd2d371d7cc
## Domain
security/nuclei/medium

## Invariant
Adobe ColdFusion - Cross-Site Scripting

## Context
tags: cve2021, cve, xss, adobe, misc, coldfusion, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-21087.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cf_scripts/scripts/ajax/package/cfajax.js', '{{BaseURL}}/cf-scripts/scripts/ajax/package/cfajax.js', '{{BaseURL}}/CFIDE/scripts/ajax/package/cfajax.js', '{{BaseURL}}/cfide/scripts/ajax/package/cfajax.js', '{{BaseURL}}/CF_SFSD/scripts/ajax/package/cfajax.js', '{{BaseURL}}/cfide-scripts/ajax/package/cfajax.js', '{{BaseURL}}/cfmx/CFIDE/scripts/ajax/package/cfajax.js']

## Gate
- regex part=body values=['eval\\(\\"\\(\\"\\+json\\+\\"\\)\\"\\)'] cond=or
- status part=body values=[200] cond=or

## Embedding
4t7z+x3+9gbnBQ7/CgsFBPsT+w8MBBTg6wsD2/zL++3/+AwFCAX6BhII7Ab/9P78/fwO+P4M7/sS+vcHABG+KgMV+OLzAPUE8xUXDBT4A/L6/gL9/RACCyD+/ukdAN8EIv8DdwcB9/UN8PrnCPn7+xDfAwTwAAoAB/oN/AMVABvvDQ0OCQIDGfgJIOkJGPsB+hP6Fu/vDBrtAfsLD/wNBRHs9y8G1wcU9//q7APkBwQACwUP9Pz3IBX/BPsMCOLv/BQWIQL/EewkFvz05g3/9A4O4QwY6/AD7SMLCPAE94H+7Pny9Av78hQZDvHVBQAX1vcAA+j77AwOMO0V8wIJFd4U+QMDBAzw8wfsEe3y9/v7B/r0FQMF6/z1ABby8e0VBxj6Lvf/GgQPDRP0/PASBfsA/gkP8QAM6PHr8O4O/6IGCgUB8gTi5QUAD/gG+xsc9Qz6+PhGEezz6wIUCfMFGgMGA/cGCgT0Bfjw7PYQBfryDP7vBBULC/D28A70Bhft

## Metadata
- source: marked
- severity: medium
