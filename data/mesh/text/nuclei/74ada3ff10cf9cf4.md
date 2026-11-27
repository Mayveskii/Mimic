# Slot: 74ada3ff10cf9cf4
## Domain
security/nuclei/info

## Invariant
Standard Chartered phishing Detection

## Context
tags: phishing, standard-chartered, bank, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/standard-chartered-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Standard Chartered Bank'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"sc.com")'] cond=or

## Embedding
+PfyBiXpFP4B8//x/wUVEwfwDAIJCQr1BAn96OfUCvEM/Bn2+PwNDgz6+wIBCwgSAgwQDvATCgMTBwkK/BfJBvwR//zz/xDv8BoBFRHz8gjvF/3h+/D1Chj0AvgF/vTwCfr7b/YLEPYd+Oz0D/sE/BLj7PMGBv/5/gsWCvENBBwIGP3/8QD8EwPzDfoD+QAB9wUIA+r6Axvo8fkAIAMC9PTx/TYSwvwCAP34EfsE6er9EgkK8u/xBv4E8/ULCef64f8F+gIBAvkQFvz46QH92AoM+QQC9enoAQ0EB/sK8YH/9vr73wL69wsRF+7aAxkJ6AMI+P/r7/b+NAcG9vMACeoHBAcS/vv8+P7uA/0E9wgWEwUJJAb07fP3FRkDAuYQ9+nyEvDzJgzd/RD86xAGD/ciDvEeAgYq9Qf6BvMYCasGHQ4A9xbk+f8H/gEB9wIQ8vwL+QQ4E/vt/xIRAwHz/Av/GPEJ9vz+/tb4EfYE/Q0JAvz/DRwKBfn6/gIDA/32

## Metadata
- source: marked
- severity: info
