# Slot: 5fbe3e302a6ed1ae
## Domain
security/nuclei/info

## Invariant
Xweb500 Login Panel - Detect

## Context
tags: panel, xweb500, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/xweb500-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cgi-bin/xweb500.cgi']

## Gate
- word part=body values=['<title>Xweb500</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6A0BAxwQCf72+AMCCiUMC+QT+gMSCwfv+hT38P3U+en79h758gL6AQwM+gMG9BkJ/fYf/AsZ+BMI9/wO9AnJIhcG+Oj4D//5/RwQDQ3tEwT7EPrw//oEExH8+u75+unlEQD7fvsM/P4a+PQG9fMR+A3o//DyDfz59ugo9wAOBRnzE/T7EB0ODC79/vj7CAvn3QD3Cf72CS7x8vwJEwEUBg/z+icL2fwD+PDsCvEB9vn5BgkK/OrbIQv+8f0S9u767QgP/f7v8tkpFv0b7/wD6Brp7gsHB+f1/hsXDvn74IH2/hLs6AH6BAkMKgnW9AQO5QEBAfzw/QUJMxEFAPb7FeoQB+sa/fj1CfzWFP8FBgjyDA36GPb19QLhDgYQ+fQM+uHrHu4GEhMDCP8B8u8J//Mf+vsh+PsPDvb76Osa/JkaDRzu9BPw9PQICPv/8yAM+ewJ7/0/FA/4+v8QAvfmC+n7Eg7i+/DlFuf2A+QECgEHBP3uBxgNCv70AvYLEQnk

## Metadata
- source: marked
- severity: info
