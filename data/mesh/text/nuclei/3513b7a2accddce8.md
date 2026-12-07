# Slot: 3513b7a2accddce8
## Domain
security/nuclei/info

## Invariant
Xanga User Name Information - Detect

## Context
tags: osint, osint-blog, xanga, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/xanga.yaml

## Actions
- mimic:http_request method=GET paths=['http://{{user}}.xanga.com/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['s Xanga Site | Just'] cond=or

## Embedding
5wD8AS4EFgT3+wb7EBgWGfgF+PEEEgD5DRoA9/zj9wEO8w3w8QQFExP+/BD2FgkN7AgZBPYjBgoLC/IJ+QTWG+0C7u3oAhr/8BP9CAr4AgXtBPruAfcFGQoB9vgUAPf0Dgrxf+sNAAIZ/+3n8/4P/f7qAewLBwXr/Pog/AMaFAwEHAMU7QMAEyXx9fMR/gz08RL/Cfv1BB7f++cFHPcEDAf1CBMMufkaDOn+E/TyAgAAEQUA7PD38/YS7fEbBfLpAgf8BA8CBOQbCv0F9f8O7gTu9QcB+vL7/RUaC/X44pPuAA3h3/j4CxAPCOvgBwkR7Ab45wDy9/b+KiT3+ff99e77EvsOBf8H/gjjBP728Q//BxsMFun64wD7+AUA/uIKAOv1Ee72Hwv7CAEE3Qb//fQmCvwX7+0K+gQA9+UT9p0KDBn49R7lAQQPDAH/8iIECPcQC/JHDfUFABEM/fPv/Qz6GPr8+wvz+dP8CuMDDv4DCfnlDQwM/wQC6vwUFQTq

## Metadata
- source: marked
- severity: info
