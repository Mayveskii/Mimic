# Slot: d4939ebc6aba1fb6
## Domain
security/nuclei/info

## Invariant
E-mobile Panel - Detect

## Context
tags: panel, e-mobile, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/e-mobile-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login.do?', '{{BaseURL}}/login/login.do?', '{{BaseURL}}/manager/login.do?']

## Gate
- word part=body values=['E-Mobile&nbsp;', 'Weaver E-Mobile'] cond=or
- status part=body values=[200] cond=or

## Embedding
6gsKBBv3Bgv1/P/7CBABEPkQBPgOBw34/R7w6QPXAvf6CRH96/UA//wH9/r5Bg4N+P8hBgQMAg8LAvoM/RTVIAYA/vHyBAQF9xoNAw3qA/sFCv3y+/f8DxD/7v35AuLsDvb+f/oQ/fsK9vP1+QEBAQDn+uf9BgIB7O0i7f8FEhYDCPH4+iAAFCX7CfX8CgTj7AD3A+rwAycEDAMLEPz/CBD/+DoF0gEJEOvyGfkC7fXqGg8C/e/5FwgC6/UWA+r9+REG8Afw++MnDPsf7vb46wr8+gwRB/P8/xwY//fw55X3/hLW8f/xB/sJJfnW8f8L5AIBBv/j+hQNNgwACQUFAfQCAeoC8/Dv/PbcDf/7BRL5Cg8RC/sI7Q3r+QYV8fEU+O75DvcKIQj4/gIA9ggF/f8f+/Ia+gYM/wT77O0T96IVFBzj/BHt8Pf7CgX+/B8S/+kAB/hCCwQEDwQABvb+//7/Cvjv7vf7Een2BOz4BgQEBPbnCggR/Pv0AP8RDg7/

## Metadata
- source: marked
- severity: info
