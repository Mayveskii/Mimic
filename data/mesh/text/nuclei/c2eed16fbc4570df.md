# Slot: c2eed16fbc4570df
## Domain
security/nuclei/info

## Invariant
Okta Login Panel - Detect

## Context
tags: panel, okta, login, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/okta-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Okta - Sign In</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5AID/h4LEAL88v3vAR4HBugZ+/UOAwru+RLx6wbW9/fx8BgO5PsJ8w4G+/P5ARYO+fcoBwEY/QoCAv8W9x/NGgUD+uf8C/8B/RERCQn6AQj/Fgbm/PP5Bwr5+v38++rfCP70f/gTA/8K9fz79vQFDATd/fEADQQC8+ka7vgODxYDD/P4ARoGGSn2///8Bg3d4f/+/vLrCSnyAf/+EgMICQv47SYD1gUKBO/+GfL/7e78GQYA9/LgEgT27PMd+OD68AMM+Afy9ektHPsd6wQL6hPl9BEIEuf8/yAY/QP05IMAAhvx6wD8AgIFLAjV8wUL8AT8Bf7w+wQNPBMJAwIGCPAfCOsd/+sA+ezdEQEQ/g75Eg8KF/n58gHo/g8U7+4I9t73G/L6HPv4DQX5+/UT+OcV+e4jAwIUAQMD7OUdFZEdExfw7Qvz9ukFEPgG9ykd+/IFAf45Cwf1AvsHBwD2D/cMCQTm7fTtBuj1Cd78AwICDf3pDhAYCgXy/vMRFwnu

## Metadata
- source: marked
- severity: info
