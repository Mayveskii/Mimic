# Slot: 17cbcbdc8b44d3de
## Domain
security/nuclei/info

## Invariant
Honeywell Excel Web Control Login Panel - Detect

## Context
tags: panel, honeywell, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/honeywell-xl-web-controller.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/standard/default.php']

## Gate
- word part=body values=['<title>Honeywell XL Web Controller</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7gQA+RcFDQP+9Ar7ARAHCusGBf8SDwnuBBz06fjM8+7/ABv5+/kG7Qf3Cwf+DxIPBAIX/vwSBgsA/Q8KBAnKGQ0G8OX4CPj+9hYXFQX0BAIACvjsBPIDBhz79wf9++/QBQPvf/MO/f0H6gIHAOwO+gve/vHyBgf28+4p8vwPDRcH/vz+EBQIDCEACf7zBxLj5A3n6u/1FCr//AQXGgYK8f32+yYOyPwC/PH0GOb/8vfqExEV8+HxBwgH8wEDD9f56RAJ+Avr9ewdFwUBBATz8BHx8RIFCe8BABgUEfsC3I74BP3n8Pn79gYGHwDU7Qgk2PACBv3sCAgIJ/8c/wX9Ef8QD+wW9+0B9/jTFv0ICgPyDAv7EwMI+w3rBwYT9PMJ++v9G/IIGgUCAf387P8F9usW/AMm/QcNAf/z9O4e+JgYFRPn9Ab59fEBAAEE7xsTAfAX+fY+Fw8DAAISBxP4DfUCDfvz+QDlFeXpBu33CQMADPvqDBQNCPbxBfz9Cwfx

## Metadata
- source: marked
- severity: info
