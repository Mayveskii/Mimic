# Slot: b1ddd548e342ebfa
## Domain
security/nuclei/critical

## Invariant
SPIP - Remote Command Execution

## Context
tags: cve, cve2023, packetstorm, spip, rce, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2023/CVE-2023-27372.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['PHP Extension', 'PHP Version', '<!DOCTYPE html'] cond=and
- status part=body values=[200] cond=or

## Embedding
8uv66R71GR3vCRcAIAL9BPUWCvkOAgPs8gvu6PnKDfkFAAQO9vz4DhH/7//66g3/FwoS+fgDBdwFAPL37gbPFQ0LAvb6/fMW+xf/C+4E/+/k7gj++hD5ICH3AQwc+OAKGfTwf/v64/Ic/ufq/gkKCx3nCt0DC/z+BQEH9xwBGCUBCA4I/gQH+AjsBu4AFAPyAhb0FfXyARr5DQENIB7/Ev/2+jf72AH8APHq9Abp9ff+D/8O7QASCPj58AYICNTy+wwK+grsCvMlGwAGyuvh+QkKAgET+tD/9BoaBegR95oMAvAD+P309/IcCfLU/v4V7P0V+PLhBBr8Lg4X8gMIFdj7CxIOBBLnBgfgDfAC/iX+AAj5+Q399QD3BAz99uwWCg3yH+3+JwIPCwLyCwP9B/YGAPsCBPob7vP47v0SCZcAEAP7/iHlyAgFAvIJ/RUv8gjq9hQ0BQr57xn8Ce/19AEFFv8ACP7tEQvzBfTw7Qz7+uzt8SQaCubuHAn2HQn8

## Metadata
- source: marked
- severity: critical
