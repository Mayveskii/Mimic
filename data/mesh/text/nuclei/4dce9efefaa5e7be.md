# Slot: 4dce9efefaa5e7be
## Domain
security/nuclei/medium

## Invariant
Otobo - Open Redirect

## Context
tags: redirect, otobo, huntr, vuln
cwe: CWE-601
provenance: nuclei-templates/http/vulnerabilities/other/otobo-open-redirect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/otobo/index.pl?Action=ExternalURLJump;URL=http://www.interact.sh']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?:\\/\\/|\\/\\/|\\/\\\\\\\\|\\/\\\\)(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh\\/?(\\/|[^.].*)?$'] cond=or

## Embedding
8/b1AAjv/Avv5wr0BAsSAekT8fMVAvXx7hYA/vPN9PAD8goV+vLx/RYLBgACCxcPDwsF+e8LHvAR+AUWEf3RHg37//v//Pf38AX2CwH//fX+CeztDPIBAxYQAO0yD/H8CwQKdPYD9PosARMBBRkb7xvcC/37BfcE6vMIAAIDGyULFfXx8v/0CAUB9Pfu/A0B+fzlAvn29yP19PQGAwUD+Onv8BXz2QAP9Pz8AgTsCOwOBPkJ5/jxCAIR9ukKFezg9vUW+AcSAe4lAvkN7P/+6Qbn7QgLDu/n/w0VEuoG94H38wf36e4HDQAUGvb2ChEC7gUaBuIH+xX0NBUJ5hYCBM//CwsKIwj9DQDeD//vAB8K+xUWFQz7BvvxCw0QBOcWCAftLfAAFwL3BAnq+vMZEfYaAvUT+/Mc/Qv68/oMAJf5CAn3DiLT7OwBCO4E9hcf+gv0//s3CPz89gsO9/vxCwEUCwz5Ff7mFfcGDPfyAQ7/9vTgCQkR++/n+gf4EAIA

## Metadata
- source: marked
- severity: medium
