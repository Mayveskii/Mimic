# Slot: 2bbbcccc325d6abc
## Domain
security/nuclei/info

## Invariant
Buymeacoffee User Name Information - Detect

## Context
tags: osint, osint-finance, buymeacoffee, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/buymeacoffee.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.buymeacoffee.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['supporters'] cond=or

## Embedding
8/n6Ax3uFAv38/7s/wMFEQXx+PMDAwAD/w4B9PjTAgQM8h338gMNFgz/9xADExcK9xQPBf4NGRAMDQIIAAq7Eun9/vDwEBQD8g4A/x77BBHrG/jk7u8NGBj++/sECvj0BRX7f/cD6vkV9+kBB/gGBA7r/fwP/xH8/A0h/fcGCBMBHQP/7/8FDAXz+P70/QPp6RH+DPj0CBnk/N4GNv75DgLwAR8Fxe8bB/H2CQb+APz0BA0L9+z67PEG7fEOA/b9/xP2AgcJBfcdB/QC+g789hXrAw39Btr8+h4XAAXz6IH89gHi5AP2AxQDDOnoBAkG8PwC9QDi+vkAPRD59Qj/9uATCPP4Bvv+AQ/5CgD59v8OFRMRCgPv8vr/9w0JBOwJ5efjFvYEHvz3Ew0I6gQJBfsXDfMSAvYI+Af79e8cCJ0GERkC8xTX9/QQAwEE8xoR/QIO/v1EEfwA+wwKFPQBEO8IF//zBv3++NDyAc8G/PsCD/b0AxECAQAQ9OYNDATr

## Metadata
- source: marked
- severity: info
