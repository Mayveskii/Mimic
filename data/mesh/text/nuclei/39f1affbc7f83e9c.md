# Slot: 39f1affbc7f83e9c
## Domain
security/nuclei/info

## Invariant
Wise phishing Detection

## Context
tags: phishing, wise, fintech, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/wise-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['160+ countries, 40 currencies, one account. Save when you send, spend and manage your money internationally.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"wise.com")'] cond=or

## Embedding
8u3wABvyFfv85wD5AwsVEAsBCfcOA/v2ABEC5PjXA/n4AhMA8vYLEA8B/Pr+CQ8R+AkIDvcYDAEYCgEMChjLB/0J8uvvAib85hEBFw/z9wX7Fv/v8+nqEBH49wMJAAv1EgX7dP8HC/AY7+3uDf4T8w3o8fQREQLu+gAkAe3//yUEGu4B5PsLBf/rBv8AB/jy7hkLBvX0CBHp8vwCIwP+Bff+BjEMxP4MA/j8EgIC4uj2DgwL+fj3Afb99u8MEObr5AUO+wcPDQUGEPwC3AID5QYI7wcCAeX3/xYCA/z074H37fvx3QL3BxAKEfXQ/xIC8gEB9QHy5f/9Ng8D8wAABdcQDgIP/f707/zgAP8F9QEVCAUJHP787AAIBR4D8vQK6tjwGOf6MAoA9w336wgJC/UdEOwd/wQv/gwCAeUSDaIJGBv5+iTk+v8HB/sEAQ0Y6wcQ+gpAC/P1BBUQAvbv+P4EIPr7+/0GC+QCEfoL/w4D+/r0BxYNBvH++PsCBwH3

## Metadata
- source: marked
- severity: info
