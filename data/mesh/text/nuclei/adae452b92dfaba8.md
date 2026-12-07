# Slot: adae452b92dfaba8
## Domain
security/nuclei/info

## Invariant
BentoML Prediction Service - Detection

## Context
tags: tech, bentoml, ai, ml, prediction, mlops
cwe: 
provenance: nuclei-templates/http/technologies/bentoml-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>BentoML Prediction Service'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/AIBy/4BBT53RTv/P4MDgcN+fwYC/vv/Qr57wTY/fsAAhQEAfAACQvx+wkIDA4I9A0WBfgL+/sIBwz/BA/IDfQHBvL3FREJ9yIMCxvq+fz1++797AD5Cxb++PsFCuz9/wz2f+oIAAQU8Nry9QMJ8RH09uMNDAb88QQm+f0MDSkJCPf+3foFAB7vAQsA+wP16Rn6EvXvASTpA/oJHPvyHfLy8isB0PX9A/IGDvjt6f/x/wsC+/UFDhkL+fMH9e/5BggM9gUFCP0QFf0C9P4G9wr6EvQCBuEE/RURBPPu5Yf19wHl6wX/CwIUD+/FAgkL+fYBAgHo8AkPMAL/9vv/+OsE+/wR/wHwB/3kD+/3BgkD9QQBDQQK6QQG/h4B7voT8vTxBvUBJgb/Dv3t5wIGEfgUB/8Q+QcfBBbt+PgTApwKIhvy9R7iCfv6AAb7/gcW+PYDAv9CDQYEBvoADPn+A/f2CvP+/wYOHNv8B/MBAwMB//zxDAsUCePw+Ar7Dxjn

## Metadata
- source: marked
- severity: info
