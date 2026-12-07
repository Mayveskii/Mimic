# Slot: ece983cb2f0e8ab8
## Domain
security/nuclei/info

## Invariant
Combodo iTop Login Panel - Detect

## Context
tags: panel, itop, combodo, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/itop-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/pages/UI.php', '{{BaseURL}}/simple/pages/UI.php']

## Gate
- word part=body values=['Welcome to iTop', 'iTop login'] cond=or
- status part=body values=[200] cond=or

## Embedding
5P8N/xT5GAYD8w78/RgV/+gN/vETE/v/6xYH8wPQCv7w+RoE8fsK+AcF7PoF9BcB9/sb/RkbAxcD9P0R9SXMHRME9PEFBQD69Az7DQjqCwQKHPj0AgUK+w319vcHCPjtEQb/fwcE//cD8v3/+PgM7wro/uf9EQP79O4Y9P0ABhT4BO4DBCgYByT3A/YL9ync6BLpDPf9/Cju/fT9GAMJC/8G+CL5zvYZ8O3yC/329fX4EAz29PPuEwv88vcLC9347hYX9AD69u8mBPUd9P36+RD3/QoWHesQ/iARDPTm7IT2/hTu6wXwBAIEJgbZ+AEX2gX8+/3w+AcKMg4D9P8NBuoh/vII9/D79ezJBgEEBPsIDgUKHf8F9fziBQQK8OwJ9+P4Ju8GH/v9/AD96PsP/vkWCe8LCf4b//789fMV/Y0aBBbzCw/n9fAACPkEBiIKABL2Bf1HGQr6//0GEvDiCvIOFP3r/O/YEuT0/+r5Dv0D/fruBhAQBfbxBwMHFAfz

## Metadata
- source: marked
- severity: info
