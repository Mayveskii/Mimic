# Slot: 7f929af210efaccb
## Domain
security/nuclei/low

## Invariant
XAMPP Environment Variables Exposure

## Context
tags: exposure, xampp, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/xampp-environment-variables.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cgi-bin/printenv.pl']

## Gate
- word part=body values=['<TITLE>Environment Variables</TITLE>', 'Environment Variables:'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fMM/yTr9gT/7QH8CAYHEvsO+fsIDBzw9P4KBgPX9v0C/fgA9+34DRT/4u7y7AX5DQAd9vsT9vod+vT78h7OFAQR+fv6B/YC9SQV+w/3/P4GG/D+EQMLBhME4t4c+voDGv38f+3/+vz++vb/AwsM6/jnDugG/fnyEfQbCAcDBBH9BP/z+fz6Aw37DfoFAgbo+RPoDfv3+yLmBgIPCfX/CADn/h0F6fASBgH/+P30AfsKEQYH+O/8GQgC3vYDDfbm7P4HFAwBCugUB/gH2wH29/sE8Qb/C+4D+BIiGeDv+In77gcE5/7++wMXDf7Y9AEA9P4M/eL3Axf9Lhv57wT7BuMKBOkm+PcECP7oC/T9DhTxBQMBExTz6hH8DxgFBvAH9AHoGvz1GgkC///k9wz7BfcVAAIe9QofB+353e8VB572EwTz/hjkBQQAFP8EBhgKCw7z/QBCCgEC9hsMAf8IHPXzAQXvCfHzDusF/+IQCRUBDhL9AxUE8+/9+gMICvzy

## Metadata
- source: marked
- severity: low
