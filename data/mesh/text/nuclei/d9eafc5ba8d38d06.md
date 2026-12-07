# Slot: d9eafc5ba8d38d06
## Domain
security/nuclei/info

## Invariant
ThinkPHP - Detect

## Context
tags: thinkphp, tech, detect, intrusive, discovery
cwe: CWE-200
provenance: nuclei-templates/http/technologies/thinkphp-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/?s={{randstr}}&c={{randstr}}&a={{randstr}}&m={{randstr}}']

## Gate
- word part=body values=['/Library/Think/', '{ Fast & Simple OOP PHP Framework } -- [ WE CAN DO IT JUST THINK ]', '/thinkphp/library/think/'] cond=or
- word part=header values=['X-Powered-By: ThinkPHP'] cond=or

## Embedding
5PYF9hzvFQz47hD9Aw8KEggIAfodCAH/7hoH6wDjAfAGBBII8/oABf/57gPzCgcH8gIOA/sTBAQTBQj9ACDREwQP6PXxBA8M4xQU/gf1A/oCE/YA/PjtFhb47vwQAPv4Evj2f+EM8v8U++Xn/QUQ+Azo/eQMCgUC+Qcn8PMEFCAICv39+xUKDRjjCP37Agfq5RvyB//wACLm7gIJHPkJDfv97SkO1fACC+73FQf34PDoCxIA+vH2DgP58eIIEPn0/AIH7A0HA/gU+ugQ3PAK8gD5BgkECuEAABMXC+fy6Yv4+AYA6ffs/gsRFvnX9AEQ6/YE+ADg6A0INBj++wAO+NsID+8MAf/4AfLkFvP2DBIFDQz9DQEI2vL29hMT/QIc4fb2E+cXKwH9BATs7gMLCwYTA/AcA/Io/BD7+PoO+ZMSHw7xAx3jAvP2CfcP9REc8PwDBQNCBgT9/xP6C+v8+/X3GfsG/AP6EOLvBen9/vQICgz0ABYTFuvuAPwfExj5

## Metadata
- source: marked
- severity: info
