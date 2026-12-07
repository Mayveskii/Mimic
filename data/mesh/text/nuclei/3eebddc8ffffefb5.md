# Slot: 3eebddc8ffffefb5
## Domain
security/nuclei/critical

## Invariant
Logstash - Remote Code Execution (Apache Log4j)

## Context
tags: cve, cve2021, rce, jndi, log4j, logstash, oast, kev, vuln
cwe: CWE-77
provenance: nuclei-templates/http/vulnerabilities/other/logstash-log4j-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- regex part=interactsh_request values=['\\d{6}\\.([a-zA-Z0-9\\.\\-]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.\\w+'] cond=or

## Embedding
BP7v7SL//wvw7AH/Aw0UDfMR/P8O+hTmAhT47PfRBPEFCQQV/PoK+wUI5AT06gEGCwn7+QMAD+EJEO4C/A3RFvn2D+z5DPAF+Av2Bu739v3h5//2BBf/Ei4WAvsQ8eD/IQgIf/D/7vUc/uHxFAkPAA/v+uQXEesDCwsa8RwNCR0L//oFDQT5AxPvCPT8//f1ARX5/+voCSD0DPIJBQsH+QLlBCj82/oNDPj7/hDi+QUMIP4M7eLvAQb16AEHA+Hl8ggRAwf2Cf8kLgcL5vn5/PgL8wwG+9AD7h4PBuX++oP4DOru9APy7vklBvPJBwEX7ucGCu39AgkVKgMe7QYJENcCAQQcAgP6AwLZCe367iPyEgz7FQ30Afz2BwgB8vAa9xEFFeT1LvcHAvjhBBsGEe8U/vwaAP8h6/0HC+kXBJvvCwP+BBra3AgHD/MFDBcX7w769w0vDA4P8hQN//j8FQoN/QcEEe7xDwb6Ef305vv3Avz6/w4QFO7i9ggCFQPw

## Metadata
- source: marked
- severity: critical
