# Slot: 72b3b9fcfb5e9ae2
## Domain
security/nuclei/info

## Invariant
AEM Finder

## Context
tags: aem, tech, discovery
cwe: 
provenance: nuclei-templates/http/technologies/aem-cms.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Welcome to Adobe Experience Manager'] cond=or

## Embedding
4AP3ESH0/QXx7A/qCgYMEv0SDe0KCgfp8xb+8AHR9fESBAoNAPj+CwTw9wz8Cw8LDgAbB/gMChIT/QT69wvIFv78/PX3CRYN9hkOBBvq9fj0CfXx//X4Gg4A6fsFEezqEQoCf/MI//UJA+7pDgAW/w34/94MDgIA8wIaAP37/Rr8+PwK7AEGBhTiDgTzDfP74Qz9+fHx/SD2+gsRHf3yDQr87jsAyPkKDQH7HAX17/ULBwIOAPD+GwIC9usA/v8CB///5goADwESD/0S5QsO3P0J9wEK89X1EhIPAPH375D33wzy+vf+CAYHCOrU8vkH9/8D/QDm9gwCLQrv8QsAAu0GA/wSFvjt+PPrAPb++xD/AhDvAPr46fgJABIO9vkU6vMEG9sLHQ73Af338/cJA/8h++cY8gEM8///AvgeA6MUJhXv9hXnDQUE/+sJAxcj6fUDCv05CfcK9RD/Av4KCP8IH+wD+AUACdX8BvYB9gcC9Qv4BRgdA/f48P4ODQT6

## Metadata
- source: marked
- severity: info
