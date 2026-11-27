# Slot: 94e4eddaf5d9d6d7
## Domain
security/nuclei/high

## Invariant
IBM Decision Center Enterprise Console - Default Login

## Context
tags: ibm, default-login, decision-center, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/ibm/ibm-dcec-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Current action:', 'Sign Out'] cond=and
- status part=body values=[200] cond=or

## Embedding
5vAC6R3+ChMT9v4U+wEOGvcUBP8J+QXh+/gEA/HRCf4J9wn3CAQG/xP//gIF/goA/RYdCPgFFQAiBAQE9AG9DgX3/ffsC/L3+hsMDAP8CgX2CPfxABPqBBICCu4NB+L2DQ71f/cG+98H+PTvDQENBwXw+fYSDQgKFO4R9An/Cyf++fn38AQMDxn1/f/+CPj15f/59PcHAy/qDfALB/sH8AHoES0O1P4S/OTkGgHq9vgRFAMI9u/yCgsI7PIFBOT4/vsE9g/u9vIfJPkJ6xz56xPo6gASAckI//sK/xQb64cL+f/08/YM9AQTG+3f8QMN/OsKB+rv9AcUJv8Y//7/DOUlDechDPL8C/PcJ/b3CQT/8ArtH/j28O74Gh0R9PIM6v/0JeT8FwH1GA72/gYW+N4cBwAuA/cfAu7m8usd/pwICfz/AxHh8fUQBPry+g8WAfMH9/IbCgT08x4JDQ7yEP8LCAPxB/DqBPTxCvUY9xPvFeT4Bv0fFeL+4QMCLvUI

## Metadata
- source: marked
- severity: high
