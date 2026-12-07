# Slot: 0fbeafeaffa581a8
## Domain
security/nuclei/info

## Invariant
ArcGIS Enterprise Panel

## Context
tags: docs, arcgis, cms, panel, esri, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/arcgis/arcgis-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/portal/portalhelp/en/']

## Gate
- word part=body values=['ArcGIS Enterprise', 'Installation and Deployment'] cond=or
- status part=body values=[200] cond=or

## Embedding
6f8VBR319AfnBvrlFBEEH/EOA/0Z/hP35xLt3API+fb3/BED/wL5Bwj49AT1BhYWAQEkAPoL/xoR/fEI/QLGGQMQ+un49QcF+REXAQX7DPL2H/b2B/v9FB0BBfMD8ezvD/QKf/AK/gwU7/X39/f3/gLnAOEECAD89QAT/fgEFAkV/vMH+BoKBSDz/wADEv3r9QvwAu7z/iT8A/0TE/8DAxIF/T0I0PoRGPT+CgEB/vDzEA4A//j5IvIB6+kHAewD8CUF8wb89u8eI/wP5/YF8wMB5Q4RCOQDCRYRAgL67Yz84wnx+vcBAAcQIv3o3/gP3+74E/nn8gYLM+8A+vX8A+X/Ffcc+Oj7+vjpDwz9/xfz+QUDEAAM5w0F7RcL+vISAOf4G+v+F/jo+gX89woF//EkDAce+PUG/wcE7fIjCZsVEw/j8gXu/esJDvb5Ax4a9wXz+gE/HAMIAAr+C/P4//UGHPcD9/jzAPT3APQO8wP38Az2DAoN/+n0+ggEEwDv

## Metadata
- source: marked
- severity: info
