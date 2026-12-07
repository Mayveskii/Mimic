# Slot: 5d4dffd90767aeff
## Domain
security/nuclei/info

## Invariant
WeTransfer User Name Information - Detect

## Context
tags: osint, osint-misc, wetransfer, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/wetransfer.yaml

## Actions
- mimic:http_request method=GET paths=['https://{{user}}.wetransfer.com']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['default_recipient_email'] cond=or

## Embedding
6Pv6/yLnFAL47wTbBe8KEfcPAPEQEwLy9Br98fnT+fz4/gr18v0LDg/8+hMEERUG/w0TDAYlCPkbC/wA+CDFHfgC/ujzAwwE+Bn8/BIBCwb0Hf/l7ur/EA398vcFEvsLGQXtf+sA6gAV9vDy/voa9//lA+4GAgT1//8bDf8PFQ/xHwoG+gMDEBzt6voP/Qj08xj2//0AAiTl9+0ALPT2BQz5Ah38y/kbF/XxAgnz+Pf4EAEH+PAE8PsH7OsYC+T3BwUE/QcJ/PIlFwIO6Q4G4Qju/wn9A+nx/hgU9Qnz54zw+wbq4v/7EA4REuXgBwkN7A8I9QPv9/b3NREL8/39AewBD+7/E/cB8hDqCQD18AUEEAsJHAD55/fx/Q4F/fIE+erzEugAI/0ADwz/3fv8/gIj+QIS/QEM+AX89fMY+40BFxH/+CHfAvgGBO4N/ioa/PANBftBBfoIDREQDfH9/fcKKgDu/wv2Adb3D+kL+wACAfnz/BMY9QL36vj+DPzo

## Metadata
- source: marked
- severity: info
