# Slot: cfe944bc8fd4b5b1
## Domain
security/nuclei/info

## Invariant
HashiCorp Vault Detect

## Context
tags: tech, hashicorp, discovery
cwe: 
provenance: nuclei-templates/http/technologies/hashicorp-vault-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/v1/sys/seal-status', '{{BaseURL}}/ui/vault/auth']

## Gate
- word part=body values=['<meta name="vault/config/environment"'] cond=or
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "sealed\\":", "cluster_id\\":", "recovery_seal_type")'] cond=and

## Embedding
5/oE+CLyDgnz3xT3AggJBwcP9e8MCg71+BMB5AfWBOf+CBIP/vcACgr79Q39BgYIBwQeBvYL//4bEgj+AiDJBhMQ/Pr1BhgW6CQTCBTn8vXzC/YA8O/7FA/36wEZEO74CfoGf+8L/vcWBencDAMdAxn4+OkBDQkK+Akg8fUICioPFvv87BAJCgfsEvb6BALs6g/pEPDp9RXm9PUEGQz5F/jt8isHyucQCOz0GQny8PHnCBII+uD4E/7/9fUQDe7y+f//5RIHA/kVEfcM1vT+3Ar2CAn4D+AFCwsWCezy6osC9Afx4QP4BvoQE/Td/gUA7vYABe7f6hULMhz39g8B9NkVCvETC/n0AgHkGQH5EBX3Cg/vEP748fkEAhcL+vsZ4/f8FN8QIAv8DBDv8QQRDPUVBuso+Qcb/v4EBOsSC5gOKQno9CHiBvYMB/UD9A0a8fMIAwVAC+/6+g4LB/MADfzrCPoC4wP3DdvvCdwHAQAECQLvABsbC+TwAvkS+Rjt

## Metadata
- source: marked
- severity: info
