# Slot: eb64c7d6ac8e7d7c
## Domain
security/nuclei/info

## Invariant
Codeberg User Name Information - Detect

## Context
tags: osint, osint-coding, codeberg, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/codeberg.yaml

## Actions
- mimic:http_request method=GET paths=['https://codeberg.org/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['ui avatar vm'] cond=or

## Embedding
5gPy/S8EEgP89AvmAAMTH/kK8vUJF/32+xr0/frW+g8R+BHt+vwJDQkCChr7Dw8I9RMQ/fgiBPQTFAb++gLLFvcV/efzBhT9+B8OChLwBQXmEf7w7uf7DggJ+PgGA/T2AhX2f+0D9vUS9+nxBPwW9gXuCe0VCwHv+P0a+fMUFBUOJAcU9gD+Cxz08vIOAQr37wzrEfzvDRzt8e0KLPX9EgTw/SICzvgSIeX5EgX2+P34EQYK7vv/7vwQ7+8T/vT6/wgG//4A8fAeDgEN9QAD5APm/AX2Ae7z+Q0O/fL244f+9gLd4AL3+woJDtvfAwoP6gEB8v7u+PTzKhUH/AAAAPIM/PkCCf8D+QTjAgAC7gD/ABEQGPv36efxBQb/7/oF+fH/G+3/IwrsDQb51w/z/vYgAv0UBPoM+Q/6+/IY9o4SGw4E/Bvd/fAOB/wFASAX9fsTGAJJFAn4Ch8PD/kABAP9IgHy/Qj1+tjuDu38Agb8B/noBhUFAAzx6/0LAwbs

## Metadata
- source: marked
- severity: info
