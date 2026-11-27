# Slot: 4cdc12f386fbae2f
## Domain
security/nuclei/info

## Invariant
Azure Container Instance Default Page

## Context
tags: tech, azure, cloud, discovery
cwe: 
provenance: nuclei-templates/http/technologies/default-page-azure-container.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Welcome to Azure Container Instances!</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
9ecKAScD/g3p+BT7AQoFFwYI//AdAv7q9xD36grOAfD6EhT/DPX/FQwB8R0OBAgSDfwV+u/9DAUe+vn7AgzAFhME5QPo+wj99CQaDg3zB/v9BfIC5/cHCBH/9u4UEev4//0Df/kU/Qwa/vPWFgceBQH08Nf/Dg307vkl8OwGDSH1/wMM+vYKARLZ/wjrCu743Q4BAv0O9hbwBQkDGQABBPj88zD9wv8TAPzvDgkG//IHCBUH9PHqChH6AfIN8vAB/gQJ8xX1EvAoE/IP8wQA9f8A7AMAAuMIAw4SAQIB4Zf15QTw8vkP9wcdD+7f+ewPAfYFF/Db5Q4COAsI/gcH9Nf8Cf0NCfMIAvXnDPn2DvwD8/vpIfgJ7fEB/hMVBuwW5O30Cd4HEhX3/A369/wQ9O4nA/Uf8AIS+wAF++sx+J0TGQvs+ybxB//8C+0A+Rka8vD7BPk3DPf48Q77Df8EEAz/Cf7s9/v1AvD7Bd4P7QX2AfwKEBAVF+P68gkFD/sG

## Metadata
- source: marked
- severity: info
