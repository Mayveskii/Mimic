# Slot: ab403f6b2bdbdbeb
## Domain
security/nuclei/info

## Invariant
txAdmin Panel - Detect

## Context
tags: panel, login, txadmin, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/txadmin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/auth']

## Gate
- dsl part=body values=['contains_any(body, "<title>txAdmin Login</title>", "txAdmin Logo")', 'status_code == 200'] cond=and

## Embedding
6wUPBR/xD/b66gj4BhYPA+0bBusFBgbw+xvx+P7TDvXx8RsE8/MD7xIJ9fz/+hMS/wknCxUY/BAG+QIh/RjJHwMK8vv6Dgj39xULCBP8DwT8Cw/38eb/Dwj5+Pj3/uTnCgT9fAAH+gUKB/z3+PkJ+gPpAuX9E/P6+vUb7vsRCCcIEvj//iYGDSDqAAH3/wPt3f71DfLs/izuA/0JDQ4ACA/vBCoF1vnz+O/zBen88e0B/AwKBuztHA3/8/cEAOAD+f4C9fzx+uMgEu0W6gb38A/z+BoOBeH5AhcUDf4I7IH67BXq5/b99AUTJv7h8//+7vf2DfT++v4XOggYAPr8AvEYBuYR9+rvCurPBgMF/wz0FAcAEv/+5wPyDgwV9vMX5c/tHfP8Gwv4BwPz/fv+AvQe/uok9/8UCgD46PEbBJIjFQfpBhnt9e8DB/P88R0Z//0G/flIERUBCAIJBAj+Cvb4Gffu8/vkFOvnCt0FCgIQCRHxCCQiBgj8BuYIFQXx

## Metadata
- source: marked
- severity: info
