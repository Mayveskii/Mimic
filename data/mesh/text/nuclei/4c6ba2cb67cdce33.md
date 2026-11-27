# Slot: 4c6ba2cb67cdce33
## Domain
security/nuclei/info

## Invariant
Pewex User Name Information - Detect

## Context
tags: osint, osint-misc, pewex, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/pewex.yaml

## Actions
- mimic:http_request method=GET paths=['https://retro.pewex.pl/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Zamieszcza eksponaty od:'] cond=or

## Embedding
7/8A8zHzHAP5+wbmEAoVEP8Q+PQED/j0BCXy7PTXBfcGBBL18ALyEwz5+woDFggF/RAJDQgeFP0YDPIF/xDKIef++u/oCQf17yMGCwj9CwfuF//a+uf9FRMJ+vQC/P3zEg3wf/cE7gMe8e34AvED9P3v//cO/hHw8P0h9gUbHhH9JAgM8vsBHBfr7vYU/P726xb9Dvz0DRPi/+MEIvoHDhT7/zL/z+4QFvP5Bg7x/v37Ew0B7PTw8fAK7+4bFPP4AQkG/f7+AvEaBP0R9f4A6BXi/wD97PD++xUcCP344or4CxHc3f8FCBAXGtfUEwsI7RAA8//eAPn8LxX9/f/2AvAHGfkLFAD8AwjsD+77+hgQFgkTEfnu4vP//wX9/PAT/ufyGN/+Jwb0AQ3+2hH6/gMYBe8Q7/kY+wv6+uwN+o0IFQ718xrl+/oVD/r28ysQAfIM//ZGA/T5/wINCfPs9/YLEQDy9AT5ENb2Be0Q//wCAPXlDwsK/wUA7vgEExHy

## Metadata
- source: marked
- severity: info
