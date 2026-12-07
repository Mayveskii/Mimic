# Slot: e8b0cb16a3c98dcd
## Domain
security/nuclei/high

## Invariant
NUUO NVRmini 2 3.0.8 - Local File Inclusion

## Context
tags: lfi, edb, nuuo, vuln
cwe: CWE-22
provenance: nuclei-templates/http/vulnerabilities/other/nuuo-file-inclusion.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/css_parser.php?css=css_parser.php']

## Gate
- word part=body values=["$_GET['css']"] cond=or
- word part=header values=['text/css'] cond=or
- status part=body values=[200] cond=or

## Embedding
8ev79yX5/+7z+AzyCPoO9OMI/u8P+g759hX/8Ae9Af71AAcN7vL9CP0F/P4AAAD4CAYT7OcQAfgkAfUSDAvDDgz8BPX4B/cQACcKEhb09/v6C+H5BgbxEvwA+/gVDv37GgH+f/sD/AILEPvwAQkN8v/cD/f8Au0OAfET7fsI8xANDvIC/QD/Bf77D+4A/uf5/gzmEPv0+BfeBAf7Dwn4AQH0CCvo5fIZAgDy/w/rCA4GAv0W7/32CPPx8Pz7/egL8vcE8wz5BeUdFw0M8wHp7gb4BAEIDOf+Bf0e9Af115P8+Pnw6goK7wUQCu/pAf8h+f8TAfvhCAD9KQYL7QcbAe0Q8vAWFQ4DAAfjE/wACRMAAwjzCwzx6Q0NBwkBAuIa/QT7JwAOEPv6DQsE+ewIFvcQAvoYBAgUCgTtB/gcApn5IADy/xTu4gcBCvHy9xUBDBrlA/1EBOUD8woMAP8UBQf4EQkBA/zrDdQA/98EAAv8CQQMCR0ECun+DBICDAbz

## Metadata
- source: marked
- severity: high
