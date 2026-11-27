# Slot: afaee5e4bdfdc988
## Domain
security/nuclei/medium

## Invariant
Compressed Backup File - Detect

## Context
tags: exposure, backup, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/backups/zip-backup-files.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/{{FILENAME}}.{{EXT}}']

## Gate
- binary part=body values=None cond=or
- regex part=header values=['application/[-\\w.]+'] cond=or
- status part=body values=[200] cond=or

## Embedding
2/nyBDjx+Pjx4wD7EwUJCwsJ7+4NBRTv9AMD9/jTBOcB/B8R++/0DfoC6//7AwoBCQcmAvANAPAjGQgJAxnXAAkH7PH4CPcI7TID+Br2+Q4GCvn66eL9Dhzt8vYQA+r6Cg/+f/gH+wIK+fP0DfwN/xDsB/H+CfL//vsc4/r7EQ0TFvH4/P/9Cw/yBvQE/Ab04x3pEwDm/yPv8P3+EvjwGQjx9SgD7f4RE/bxChH29ff/+QAL9Pf/FP0A5f0ICPTyBe4C/v8N7eoUEf0O6wP47QP0AAEP9+MHAhkbDPba95UF8QX77//3BwQSEPfoAv0L9OwP/PHxBiINLAgL9QIPD+IBBPAa/wz9/QLpGe77Dgv1DQUEBBgB9fsI/hL+AvgE6gD0Aun5Efn+Bg/o+gf5DAYK+fcc/w8gBAz96u4g7ZULEA79CxjwAffzF/YG/BED/Azx8vcxAPcM+R0ACfoEBPztCvsZ+QUAD/X0+9sJCwP4Dgz0/hIMAPj4Ag72Cw3r

## Metadata
- source: marked
- severity: medium
