# Slot: d37ebffaac3a283d
## Domain
security/nuclei/info

## Invariant
Risk.ru User Name Information - Detect

## Context
tags: osint, osint-hobby, riskru, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/riskru.yaml

## Actions
- mimic:http_request method=GET paths=['https://risk.ru/people/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['— Люди — Risk.ru'] cond=or

## Embedding
7/j0BCXuGwcG8gDjDggNBvf7/AkCCQ/w/Rns+P7UAQL8+Az49AUADAwB+gQEGgsA+BQUAvkWDfQRCvQW9ArJC/QE8fD1BQ8K+B74/wzvDA3vFQDr8u8HEwwI/fcIDPn5FwXzf+cC9AoQ+evp//EU///q+/4JBAPt9gMfBAEUGhYHIwcO6AoEEAj4+wMG/wPz6QQDCgD1BhXq/vH8IfgHA/ftASUC0e8ZF+v9Bwn8/P4ABAYH8vwB++8O5O0VEOT5/Qj8AwQEBPUcDAP+8v8G8f7qCQUCDeb1/hEWAgD+6YwC7Qrn6evxBw8WB+HkCgT94vsC7wP7+/j6NRf5+f/n9e8JDO4JBfYH/BDtA/H+Aw4KEA8WHPvz3v7+Bg0H/ucB8PDuGvX/LAH1DgYG5wEB+/0bB/oKA/kTAQr09PwJB5oOCxUH7hvbBfYUBPwG+SQC8vwPDQZCBQD5AwgHFPX5+/MEJvzv/f/1/On9Def/AAEDBfvuAhD/AwT98PkPBgbn

## Metadata
- source: marked
- severity: info
