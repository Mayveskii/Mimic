# Slot: b7f5eadbf2e0d854
## Domain
security/nuclei/info

## Invariant
Sunshine Game Streaming - Detect

## Context
tags: sunshine, tech, detect, gaming, streaming
cwe: 
provenance: nuclei-templates/http/technologies/sunshine-game-streaming-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Sunshine</title>', 'images/sunshine.ico'] cond=and
- status part=body values=[200] cond=or

## Embedding
5/sD+zfxBgED9Pv18BgMEQoPCvYIAgzs9Ar23/rZ8PL5A//1Ae3wAQQC9AL3FAYI9/sODPwFAAgbGA8AABXMBQMW9PT4EAAR+RcQBBrk+v3t/f4DBAfvDgcP6AMREe/+CfYEf/wA/w4f9PHlAvz4CxH3APbyEgP79wMl7wT/DC0JEQH98/4OGhLoAxD6AR/i7w8LAfMQBBjn/e4GHQT+CADlBRUFyP8YA/XnDv3u9uvsFxEECvgTAv/4+gAC++Hl+QYGAAn2BOYcAfoG6AwP1AcE/AQECs8ABRwBCvHx4ZUF9ADf8AT5ExoXBv3J//YE7QD5/fDz7RECOwoJ8PT5+90KE/8G9/7uCfPjCgn2BwINBf8EDAP+5gsKBBET8uwY9/DxF/YHHAP9EB4D8g4DGvEKEv4I/f4S9BIE898T6pf9Hgb3+Rnz6AICCPMF/gsY/PoIDv1CBfgG/AgCAOACBwb/CPYKAAEHAOr1/vMPAPX6DPYEAgMKA/QEAP79ERf9

## Metadata
- source: marked
- severity: info
