# Slot: 8f4eedb1cdc6df6f
## Domain
security/nuclei/info

## Invariant
Genius Users User Name Information - Detect

## Context
tags: osint, osint-social, genius, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/genius-users.yaml

## Actions
- mimic:http_request method=GET paths=['https://genius.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['| Genius', 'genius.com/'] cond=and

## Embedding
6fz39SQAIQf95w33EQcQFwP9/ewMCQH7ABf+9AHb/fkG/hD5+AD8BRf99Q/7JAkA+hUSBfMpBwQUCvQBAg7CFfT5+uvdBRkG9gsCAAT2Awvw/f7j/vr9FxUA9fASCPv2EQnof/UN8fwU9O7t/wIP+QrsDu4VBhPv9QcqAfkNCAz3GwQP9gsKFBTmAO8dBwns9hbzAff4BBDo+e8ONvz5FPsH9ycGxPMTEvL8B/f+/Pz3EQ0P+fH67e8D9uokDuoA6QsH9xH9+fUICvQN9Qj67BHq+/z1AeLx/AwgBfv+0o30BAfg4A/sCAMLDOfjDgkQ8vYH/g319PYANCQA9QL89d8IGPEDC/X5/Ajz+f4K7A4GDhX+B/P16An+Bw//+PUI7OD7C+sDIQP6CAH92QT7+gIY/ewaBekc8Q4HAu0WBZkTExj6ABXh//sY//UK/BcX9/0AAQRCCAL/ARcTCO398/QWJv7q+wjr9drxDugC//0FDfjuBRIG/hH55+wWEArr

## Metadata
- source: marked
- severity: info
