# Slot: 7cc7ceade77b48dc
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - ULogin

## Context
tags: xss, csp-bypass, ulogin, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/ulogin-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'ulogin.ru'] cond=and

## Embedding
8PL57wYJ9Qb2CgIKFQIV+/4X9gYVARzg8RER7fXG/uf2+Qz19PL/FBUG7PD68goLAf8UHPkKBfAXA/UN9RLKDAMR+u8CAwII+iMSGwvkAgf6+PH6E/wCDBgS9+Ye++ToDvXvf/cTDAQT/PH5/gwYCgT6Cu8FBf4Y+wgYEwoCACAECQH3Avz5+gj9B+sGBP3s/Rf0E+3q+xb3+AIS+w36+QLn/h8I4gULAenv/vXn/wAE/fkF9PDqFfr2BAj/ANv/8/Px+vn//ecqCPjq9AP19Avo9BL2BffvCgUM+fME65Dw8QD4+vD37hIbJu3yCvoF9PoTAfsC4gz4Mx8V+vQMDOQPFP8UGvD6D/bpD/r4Fgj8BAztJQsL6wYACAEAB+oA//rzDP32JAzl9Q/z/e0LEP4S7wYP9gMS/fwA+fAUBqP2Egjz9xPf6wf/HAIB+g8JBgsM9PtAFQL0+x0CCAD4BgcFDhMBBvnq+vr2+90NAhD4Bwv5+BUS/+H2/fgBEBb0

## Metadata
- source: marked
- severity: medium
