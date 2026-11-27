# Slot: 9f2da5aad2ea96e2
## Domain
security/nuclei/low

## Invariant
Unauthenticated ZWave To MQTT Console

## Context
tags: misconfig, zwave, mqtt, unauth, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/unauth-zwave-mqtt.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['ZWave To MQTT', 'content="Zwavejs2Mqtt"'] cond=and
- status part=body values=[200] cond=or

## Embedding
5vv1+wrg8f/jBgnuCwEcD/MfAvn+/QYCEQ/3+APGAvLuBRL8+O39BQ7z9fsP5fkLDwIIFfATFg4UDfoW9ifaAhL+/OzqAPnz9xUcEAsCAhQC/vz8/ffpEAIJ7fkV9vH7Cerofwj88f4LCuvuBgkB/QzpEPD/EvcIAf8jAwIF9RYFFPAEAgP0ChD9GAf19evx9g/yDAAI7Q3sBQD5Ag78AQDlCicI2PgXEOXoDP37/Or+FAcV6f36Fgby/PwMBe3t6/n69wn1CtciEQEH2v8E7A74+f7/COL3AQshBPcJ15D3+QT07/sD/wogG/HW+P8I+fYM4gTl8QD9NhD2Bv0GE+wEBwcbIAD48wDaFP/qHAkJ+xT7G/YL8/0H/Boh/eH66wHyHwAJGwgCAgX/4/YD9xEXEAEd9gEe/w4MAvQW6J3zGgfh8B/l5RTpCwP3FBATBfkMDvo5EPkU+BETCPv+EQcF6wwC8wHfEPj/DeQG/v7z+gD+F/8XEeAH9Qn/Efn3

## Metadata
- source: marked
- severity: low
