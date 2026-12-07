# Slot: baf35bd1a754fbd2
## Domain
security/nuclei/info

## Invariant
Hcommons.social (Mastodon Instance) User Name Information - Detect

## Context
tags: osint, osint-social, hcommonssocial-mastodon-instance, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/hcommonssocial-mastodon-instance.yaml

## Actions
- mimic:http_request method=GET paths=['https://hcommons.social/api/v1/accounts/lookup?acct={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['display_name'] cond=or

## Embedding
9P717xv+Ffz87Ab1Ff4RFAYPB/sLAPX+AhsB8/vbEAEJBAUJAQj7JxACCwz5CwQC8gwPBfgYEAYSFfIFDhfNE/sM+vfzBg7/APwMAwH5CfnbDPf4AegKDg0F6+4GAv//BQ71f/UI9fgZAPHx/QAQ+P/rCOwSDQf6+xEsAAwQHhwMCwwN9wv9GRTwBe0L7AD25xDxFOr6/B3q/t/xGvv/AgX6BSMEyP8MFPX2CQgGAAIAAvwJ5P7v5+8M6OsL/fD6BfzyDgH29gAQBgD6A/4A7wjgABD2Bf/yBQgaBvL/45rxCwjg7An5BAoZC9npEf0N8wwKBgT4//UJJyH8CPQA9+P9DQIBD/H+/w3vA/YK6AnzEwEDCuz16/T1BAYEAOj+Cd33APP0Jwn+/PcB6/gFCPcWE/EKAfoT9gwAAeIFB6H8Bxf7/xrj+PYSCQH+7BMA+u33Be46Cf0J/hMDDwL1AQMQDQvu+f7sBOf1FOYCAggG+O3xBwgM+xH64PwQDgr+

## Metadata
- source: marked
- severity: info
