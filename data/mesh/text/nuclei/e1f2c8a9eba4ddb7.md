# Slot: e1f2c8a9eba4ddb7
## Domain
security/nuclei/critical

## Invariant
XdCMS - SQL Injection

## Context
tags: sqli, xdcms, vuln
cwe: CWE-89
provenance: nuclei-templates/http/vulnerabilities/other/xdcms-sqli.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/index.php?m=member&f=login_save']

## Gate
- word part=header values=['Content-Type: text/html'] cond=or
- word part=body values=['{{md5({{num}})}}'] cond=or
- status part=body values=[200] cond=or

## Embedding
5ugIAhHw/fv9+QYNEwAEB/IJBPMIBgLz6BQN7/nHCff95gP77+gHDQUI8gj58PEICw0MAfUPCO4UEgEH/BrWHf0O/OkCCAT99CQHAv7wBAv7Au3vBQLyCxwL9e4O9eT2Efzyf///7Pn6CfLPB/wJ/BPrAvIPCeIIAvgLGBYE+BPzCv8G8AX//hHqEPPy7fkD+RbzB+cDAyDrCfEdEQT/9QPk9UP+4vAZ/gP8/+7w8wAC+gESBQH5IAj23gIP8+3s5QoB+RYKEeEnEeoW9en48//6+RYH/ekLBCAGDPUX/YIE7PTc+QMC+hsCIfvfB/8B8+3++fMI8An3Nhb98woEB+oN+OsUCwf49wrjHf/y9xIP/RgAHP/16AX0Dg76/e8A6wToIf3rIggBEAPr+PUa+gYFBQMfAh0X9/r56u8d7aEBDxTy7hvl5/UKF+4JBAwE7wj6/hE0KfwQ/CcWGvIJDAoNEA8GAgDmIe8M/PYR8xX2Bwr8BBEB//Lz/QX3BQvh

## Metadata
- source: marked
- severity: critical
