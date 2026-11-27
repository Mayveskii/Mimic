# Slot: cf14ba2ae7c2ebfb
## Domain
security/nuclei/info

## Invariant
IBM API Connect Panel - Detect

## Context
tags: panel, ibm, api, detect, login, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/ibm/ibm-api-connect-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/auth/manager/sign-in/', '{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200 || status_code == 404'] cond=or
- dsl part=body values=['contains_any(to_lower(body), "content=\\"ibm api connect", "ibm api connect</title>")', 'contains_all(to_lower(body), "window.apiConnectCfg", "ibm-cloud", "<title>api connect")'] cond=or

## Embedding
2/b8BBb2CwMH7P3wDRUIFvUT+vgHCgH18xj+6gvd+/j1Ah4CAOcF9x3+/wD/AxUS9/0j/QAUCCEQB/sWDRnIERMI9fkCDPwI/hcaCx3tGwP8Fvb69fP5DxHw5/rsBe/z//kGcukJ8v0P8vD8/fcE+QXi8enyFv8C6/Mj8vcJDiQAC/f8/SMIESj5BwABAwXm6vz2DvD8BDLuBPz/HgMQEgrs9ikIyQn+AO3mHQT75fTzDQ4G9+XsEQ4A9PMO/dwB9BMN8Qbv4/AcEfMX3AD+6RLuAAMKDd0ADBYTAgD144H49RDk6PcC9gkXJf7b7v0I7f38CvDsBAsGPgD8/vb4+/ANDugY8/zjBfjXFQEJ8gj4CQn9Euz99/ruCQgg+u8O8ObtF/MAGw74DRD78fgNBeoWBfolAAkZCAT57vEXBI4kExHV/BTk7OoTEPT8ASgYCewN/v1CDBAF8w4S/gXtEPsNEQjo+e7qG/P+CPD+/wgIAevuEhAX/O31Cvj/Dwro

## Metadata
- source: marked
- severity: info
