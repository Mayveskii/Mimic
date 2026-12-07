# Slot: 60dcbc6b5d3f1fda
## Domain
security/nuclei/info

## Invariant
Floating Chat Widget' Contact Chat Icons, Telegram Chat, Line Messenger, WeChat, Email, SMS, Call Button – Chaty Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/chaty.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/chaty/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
/gD/+fv0GQ4H6/n9+woKBxTv3wMID/39BADv+ALjAQQJBgUXA/f+APLw6QQN/gf98ukXCPYOEQwOGf8QBwTdF/AO+AsCD/kC9BkbAwTzBgcBDP0HAe/+/fv95gEFEevqBevmf+wYFPb+/NzVDwn/7g387vIC+QAA/Aom5gUSDxEZBwQC+hgHDA7w+/H57hPr1R7k+Pf1+x4L+f4SFRf4GwX67AoKvvUJAPIC/wD68vXvEw4AAOwNEAz4D/wd+/baBwr2/xALBfwH++ENAQ4G7hX0AA0Y/AgFBgvv/v/n4oTtAQHc2wQJGRggDPPdFRUF7gn2/xX26wwCLhX/CQ8KCdwVDPD88f3bDfnVAwMB0fb6FAkDBQ/07+P17v0FAPMB7wv0CfMDLQgMFAQP9f0GC/8YC+z89gEZCOwLA/ML96YGIRnrChLu5AHnDwMCBAsc9PwDB+Y+BgT8DP36CvH+C/bz/QAA8fgIL+PsAgX7EAkTDfX2+hMG9vj+/fz3Gw4f

## Metadata
- source: marked
- severity: info
