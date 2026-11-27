# Slot: 6ac2ddecb9c1b43b
## Domain
security/nuclei/info

## Invariant
Twilio phishing Detection

## Context
tags: phishing, twilio, communication, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/twilio-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Communications APIs with AI and data for SMS, Voice, Email | Twilio'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"twilio.com")'] cond=or

## Embedding
8vn4ACTiFfz56/34CgkSHQj4BfUUCgEABhL37/bZAfUF/xgA9ekEGwsC8/j3BQwB+gUSEPkiCgQaEQoBCBnSDgEC6f/wABUC7hULFQf4+gDtC/rm9Nv6Eg73+fwGBvbtBPv8cPYJCf4b8+vl9AgM7QX18/EYHP3y/QMh/vYIDCYOGPMO7A0CDgfm+gcK/AXt/BQMD/P3Bhvo/Pn4Hgf9CffxCjESzP8MCezzGQ315O/9AwIO+/rzDPX7+voNHO3l9wQF9Q0HDQ0NFPcB3QAQ2AwH9P8G/ujz/xYQCe/94YHz+P/r2vvxBQ8UHOrQAgsN7gz9+/j25/r+LxgD5//9BeEGDv4OC/Xq+/Hn/fcE9BISFAYQFgMD7+sFARMC+ecU9+bnI+z/Nf/2+hIB3v0LCv0dBOgXCQAl9gT3B+QQCqoFGw778yLX7/YIBQMIBA0T+PsO9Pg7D/T6/RAR//H6/AD1FgkB+wL2BOL4BvcH+/oI/fX0DBoUDgT2AAEEDv/5

## Metadata
- source: marked
- severity: info
