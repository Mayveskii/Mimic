# Slot: 45a0d0ba1cc49bdd
## Domain
security/nuclei/info

## Invariant
Mixed Passive Content

## Context
tags: misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/mixed-passive-content.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['<img[^>]*src=[\'"]http://[^\'">]+[\'"]'] cond=or
- regex part=body values=['<audio[^>]*src=[\'"]http://[^\'">]+[\'"]'] cond=or
- regex part=body values=['<video[^>]*src=[\'"]http://[^\'">]+[\'"]'] cond=or

## Embedding
7vn7+xju7Afx+APlGvsXEQAKB/oIFxf0AQz95wHGCfHyAg4J7/MBDhL6+goBBvsRDgMNBu8GEREWBfkW/CHUCgP8+/b5B/cP9CkcEwv5+AUCBezw+vn0CBoC9PIV/vIAEPf3f/8FEgkD/fLuCQQF9QXn++j7DgYGCvQNAf3/Cw//BfQAA/ABDg76G/4E/uzy9A7uGfgK8Rf2/vv3AwPyDxL07S8A7QYKBu/yAQvrCP7+FwoHBPbmKf7v8vX+EO377/4E8wcC+fwgDvD53vr17xEC+Qz7Au/6ABEdCe7r6YP08v7r9PsB8RQaKunX//4U+PwP9+n03g77MRL37wMNB+wGDv0UDQH3APTdG/Pr9wb9AwP7HQkS6f0PAgoVCO7+AgH3E/cDHQLsAhbiAQENAP4K9foa9/ofAQT9/Qgd85AAIgjw/CDa6wABEOjnCyQHB/z2+QZABe4G9RQLAPQJGQcC/AUACvf5EOPx++gSAwnvEQX9CQINEOID/Ab2APru

## Metadata
- source: marked
- severity: info
