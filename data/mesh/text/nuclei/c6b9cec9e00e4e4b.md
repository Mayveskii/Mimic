# Slot: c6b9cec9e00e4e4b
## Domain
security/nuclei/info

## Invariant
CodeChef User Name Information - Detect

## Context
tags: osint, osint-coding, codechef, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/codechef.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.codechef.com/users/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['CodeChef User Profile for', 'CodeChef'] cond=and

## Embedding
3Pb09CkBGwj58wHwBQoYFPIN+OwREgD09Sr1+P7Y8g4V6Rn27QcHFQ78AhP4DQYA+RkUAvYiCfUVC/kF8Q3MHesQ+uDyFQYB8B8GCRn1EgPkDf7s8/sDFRQD9vELBvH5Fh3xf/QF6AcT+Obv/PUO7wzxB/gV/QL2AQMf/v8SDxQJHwgS8P0DExL78+kXBQP75QbrD/DuCR/i+ukOK/wACgQA9x4DyekbFeX6+wnu8/rzHQ0L9QH08vcI7+8aA+b2AA0B/AEH+fMlD/8a8fX+7xXs/wb5Aezp9hIP7vvx5If++A7g2wEC9g8QEdbVCQYR5QsH9/3x8/PxMwUN+gMECeYVDeYKE/cG9gnqBfz53gX+CxX8GADq8u34BRgC8O4P8u70IvL7KgLnFQoA6hL1CPwl9gAW9vUU/QkF/e4QCoQKGgr18h3d8OcaCgH3ACcQ9wAEBvlCBw78BBoYFPD2C/7wJQvz9QP1Adf0BOcM+gAJBAr2CRkCAATt6/oOEw3k

## Metadata
- source: marked
- severity: info
